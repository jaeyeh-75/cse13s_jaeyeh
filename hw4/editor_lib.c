#include "editor_lib.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Functions about ll_text...
// append a line: add to the end of the linked list
ll_text *append_text(ll_text *list, char *text) {
  ll_text *newNode = (ll_text *)malloc(sizeof(ll_text));
  if (newNode == NULL) {
    return NULL; 
  }
  newNode->text = strdup(text);
  newNode->next = NULL;
  
  if (list == NULL) {
    return(newNode);
  }
  ll_text *currentNode = list;
  while (currentNode->next != NULL) {
    currentNode = currentNode->next;
  }
  currentNode->next = newNode;
  return list;
}

void save_to_file(ll_text *list, const char *filename) {
  FILE *outfile = fopen(filename, "w");
  for (ll_text *here = list; here; here = here->next) {
    fprintf(outfile, "%s\n", here->text);
  }
  fclose(outfile);
}

int ll_text_length(ll_text *list) {
  int length = 0;
  ll_text *currentNode = list;
  while (currentNode) {
    length = length + 1;
    currentNode = currentNode->next;
  }
  return(length);
}

// insert a specific line: add to specific place in the linked list; this is the
// new entry at the specified line
ll_text *insert_text(ll_text *list, char *text, int position) {
  ll_text *newNode = (ll_text *)malloc(sizeof(ll_text));
  if (newNode == NULL) {
    return(NULL);
  }
  newNode->text = strdup(text);
  
  if (position == 0 || list == NULL) {
    newNode->next = list;
    return(newNode);
  }
  ll_text *currentNode = list;
  for (int i = 0; currentNode && i < position - 1; i++) {
        currentNode = currentNode->next;
  }

  if (currentNode) {
    newNode->next = currentNode->next;
    currentNode->next = newNode;
  }
  return(list);
}

// delete a specific line: delete the ith entry in the linked list and return
// the new front of the linked list.
ll_text *delete_text(ll_text *list, int position) {
  if (list == NULL|| position < 0) {
    return(list);
  }
  ll_text *currentNode = list;
  
  for (int i = 0; currentNode && i < position - 1; i++) {
    currentNode = currentNode->next;
  }
  if (currentNode && currentNode->next) {
    ll_text *nodeDelete = currentNode->next;
    currentNode->next = nodeDelete->next;
    free(nodeDelete->text); 
    free(nodeDelete);
  } 
  return(list);
}

// replace a line: go to the specific entry, free the text that's there, replace
// it with a copy of the specified text.
ll_text *replace_text(ll_text *list, char *text, int position) {
  if (list == NULL) {
    return NULL; 
  }
  ll_text *currentNode = list;
  for (int i = 0; currentNode && i < position; i++) {
    currentNode = currentNode->next;
  }
  if (currentNode) {
    free(currentNode->text);
    currentNode->text = strdup(text);
  }
  return list;
}

// duplicate a list. Returns a copy of the list, including newly copied versions
// of all of the strings.
ll_text *duplicate_ll_text(ll_text *list) {
  if (list == NULL) {
    return(NULL);
  }
  ll_text *new_list = NULL;
  ll_text *currentNode = list;
  while(currentNode) {
    new_list = append_text(new_list, currentNode->text);
    currentNode = currentNode->next;
  }
  return(new_list);
}

// functions about the state stack...
ll_text_stack *load_from_file(const char *filename) {
  ll_text *lines = NULL;
  ll_text_stack *stack = calloc(1, sizeof(ll_text_stack));
  char buf[1024];
  FILE *infile = fopen(filename, "r");
  while (fgets(buf, 1024, infile)) {
    chomp(buf);
    lines = append_text(lines, buf);
  }
  stack->lines = lines;
  return stack;
}

ll_text_stack *new_stack_empty_text(void) {
  ll_text_stack *stack = calloc(1, sizeof(ll_text_stack));
  stack->lines = NULL;
  return stack;
}

// Push a new state onto the stack that's an exact copy of the state currently
// at the top.
ll_text_stack *push_duplicate(ll_text_stack *stack) {
  ll_text_stack *new_stack = (ll_text_stack *)malloc(sizeof(ll_text_stack));
  new_stack->lines = duplicate_ll_text(stack->lines);
  new_stack->next = stack;
  return(new_stack);
}

// Push a new entry onto the stack that has an empty ll_text at the top.
ll_text_stack *push_empty(ll_text_stack *stack) {
  ll_text_stack *new_stack = (ll_text_stack *)malloc(sizeof(ll_text_stack));
  if(new_stack == NULL) {
    return(NULL);
  }
  new_stack->lines = NULL;
  new_stack->next = stack;
  return(new_stack);
}

// undo, removing the most recent state
// this has to free all the memory associated with that state
ll_text_stack *pop_stack(ll_text_stack *stack) {
  if (stack == NULL) {
    return(NULL);
  }
  if(!stack->next) {
    return(NULL);
  }
  ll_text_stack *next_stack = stack->next;
  ll_text *currentNode = stack->lines;
  while (currentNode) {
    ll_text *temp = currentNode;
    currentNode = currentNode->next;
    free(temp->text);
    free(temp);
  }
  free(stack);
  return(next_stack);
}

// Find the first newline in the input and replace it with \0
void chomp(char *s) {
  for (int i = 0; s[i]; i++) {
    if (s[i] == '\n' || s[i] == '\r') {
      // Check for \r in case we're on Windows or a very old Mac??
      // Look, I won't stop you from doing CSE 13s on a Mac from 2001 or prior.
      s[i] = '\0';
      break;
    }
  }
}
