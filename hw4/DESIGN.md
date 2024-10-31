Homework 4: Design Document

Introduction: I will create a text editor and using the text editor, I will create 9 functions, that can intereact
with the text

Function 1 append_text: 
This function will take a list and add a new node to the end of the list. To do this I will use strdup to copy
the text into the right list.

Function 2 inset_text:
This function will take a list, a new mode, and a position. Then the program will add the new mode based on the 
specified position. To do this, I will take a similar approach to append_text by also using strdup to duplicate
the text to the specified position. 

Function 3 delete_text:
This function will delete the node at a specified location. To do this, I will traverse until I find the target node
and unlink it and adjust the the other nodes.

Function 4 replace_text:
This functino will replace the node at a specified location with new text. To do this, I will free the current text
at the node and use strdup to copy the new text into the node.

Function 5 duplicate_ll_text:
This will create a copy of the entire list. To do this, I will loop through the current list and duplicate the text
into the new list.

Function 6 ll_text_length:
This function will return the number of nodes. To do this I can create a counter for each node that goes up by 1 
for every node

Function 7 push_duplicate:
This will push the duplicate of ll_text onto the stack. To do this I will create a new node and duplicate the top
list of the stack.

Function 8: push_empty:
This will push an empty entry. To do this I will allocate a node with NULL and link it to the top of the stack.

Function 9: pop_stack
This will take pop off the top stack and free its memory. To do this I will store the next pointer of the current 
stack top, then free the top. Then I will return the saved next pointer as the new top.
