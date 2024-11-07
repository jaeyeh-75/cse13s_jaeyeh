#include "midterm.h"

#include <stdio.h>

// PROBLEM 3

void bubble_sort_customers(ShoeCustomer *customers, size_t n_customers) {
  int swap = 0; 
  do {
    int swap = 0;
    for (size_t i = 0; i < n_customers - 1; i++) {
      if (customers[i].num_purchases < customers[i + 1].num_purchases) {
        ShoeCustomer temp = customers[i];
        customers[i] = customers[i + 1];
        customers[i + 1] = temp;
        swap = swap + 1;
      }
    }
  } while(swap != 0);
}
