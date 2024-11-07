#include "midterm.h"

#include <stdio.h>

ll_float *insert_increasing_order(ll_float *list, float val) {
  ll_float *newNode = malloc(sizeof(ll_float));
  if (newNode == NULL) {
    return list; 
  }
  newNode->value = val;

  if (list == NULL) {
    newNode->next = NULL; 
    return newNode;
  }

  if (val < list->value) {
    newNode->next = list;
    return newNode;
  }

  ll_float *currentNode = list;
  while (currentNode->next != NULL && currentNode->next->value < val) {
    currentNode = currentNode->next;
  }
  newNode->next = currentNode->next;
  currentNode->next = newNode;
  return list;
}
