#include "hw1.h"

#include <math.h>
#include <stdbool.h>
#include <stdio.h>

// For the value of Pi, please use M_PI, which is defined in math.h.
double area_of_disk(double radius) {
  // your code here
  double disk_area = M_PI * (radius*radius);
  return(disk_area);
  // remove all these UNUSED things when you actually write the function.
}

double area_of_ring(double outer_radius, double inner_radius) {
  // your code here
  double outer_area = M_PI * (outer_radius * outer_radius);
  double inner_area = M_PI * (inner_radius * inner_radius);
  return(outer_area - inner_area);
}

int bigger_minus_smaller(int a, int b) {
  // your code here
  if (a > b) {
    return(a-b);
  } else if (a < b) {
    return(b-a);
  } else {
    return(0);
  }
}

bool value_in_range(int lower_bound, int x, int upper_bound) {
  // your code here
  if (x >= lower_bound && x <= upper_bound) {
    return(true);
  } else {
    return(false);
  }
}

int sum_of_greater_squares(int a, int b, int c) {
  // your code here
  double a_squared = (a*a);
  double b_squared = (b*b);
  double c_squared = (c*c);

  if(a_squared >= c_squared && b_squared >= c_squared) {
    return (a_squared + b_squared);
  } else if (a_squared >= b_squared && c_squared >= b_squared) {
    return (a_squared + c_squared);
  } else {
    return (b_squared + c_squared);
  }
}
