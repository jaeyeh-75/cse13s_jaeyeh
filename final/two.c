#include "final.h"

#include <stdio.h>

size_t count_and_find_maximum(ll_int *list, int *maxval) {
  if (list == NULL || maxval == NULL) {
    return 0;
  }
  *maxval = list->val;
  size_t count = 0;
  for (ll_int *current = list; current != NULL; current = current->next) {
    if (current->val > *maxval) {
      *maxval = current->val;
      count = 1;
    } else if (current->val == *maxval) {
      count = count + 1;
    }
  }
  return(count);
}
