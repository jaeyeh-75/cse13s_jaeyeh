#include "midterm.h"

long long *fibonacci_numbers(size_t n) {
  // You're going to have to allocate an array, fill it in, and return it.
  // The array should be of length n.
  // Recall the first few entries should be 0, 1, 1, 2, 3, 5, 8, ...
  long long *seq = (long long *)malloc(n * sizeof(long long));
  if (seq == NULL) {
    return NULL; 
  }
  if (n > 0) {
    seq[0] = 0;
  }
  if (n > 1) {
    seq[1] = 1;
  }
  
  for (size_t i = 2; i < n; i++) {
    seq[i] = seq[i - 1] + seq[i - 2];
  }
  return(seq);
}
