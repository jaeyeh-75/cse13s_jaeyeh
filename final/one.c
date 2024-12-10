#include "final.h"
#include <stdio.h>

size_t row_index_with_lowest_sum(int **matrix, size_t rows, size_t cols) {
  if (matrix == NULL || rows == 0 || cols == 0) {
    return 0;
  }
  size_t lowest_row = 0;
  int lowest_sum = 0;
  int temp_sum = 0;

  for (size_t i = 0; i < cols; i++) {
    lowest_sum = lowest_sum + matrix[0][i];
  }
  
  for (size_t j = 1; j < rows; j++) {
    for (size_t k = 0; k < cols; k++) {
      temp_sum = temp_sum + matrix[j][k];
    }
    if (lowest_sum > temp_sum) {
      lowest_sum = temp_sum;
      lowest_row = j;
    }
  }

  return lowest_row;
}
