/*
 * All of your code for hw3 goes in here. Your goal is to finish these
 * functions.
 */

#include "hw3.h"
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

bool str_suffix(char *haystack, char *needle) {
  int hay_len = strlen(haystack);
  int need_len = strlen(needle);
  if (need_len > hay_len) {
    return(false);
  }
  for (int i = 0; i < need_len; i++) {
    if (haystack[(hay_len - need_len) + i] != needle[i]) {
      return(false);
    }
  }
  return(true);
}

char *str_repeat(char *s, int n) {
  int s_len = strlen(s);
  char *out = malloc((n * s_len + 1) * sizeof(char));
  if (out == NULL) {
    return(NULL);
  }
  out[0] = ('\0');
  for (int i = 0; i < n; i++) {
    strcpy(out + i * s_len, s);
  }
  return(out);
}

bool str_is_palindrome(char *s) {
  int s_len = strlen(s);
  char *clean = malloc(s_len + 1);
  if (clean == NULL) {
    return(false);
  }
  int index = 0;
  for (int i = 0; i < s_len; i++) {
    if (isalpha(s[i])) {
      clean[index++] = tolower(s[i]);
    }
  }
  clean[index] = '\0';
  int clean_len = strlen(clean);
  for (int i = 0; i < clean_len / 2; i++) {
      if (clean[i] != clean[clean_len - 1 - i]) {
          free(clean);
          return false;
      }
  }
  free(clean);
  return true;
}

float dot_product(float *vec_a, float *vec_b, int length) {
  float result = 0.0;
  for (int i = 0; i < length; i++) {
    result += vec_a[i] * vec_b[i];
  }
  return result;
}

int reduce(int *nums, int length, int (*f)(int, int), int initial) {
  int result = initial; 
  for (int i = 0; i < length; i++) {
    result = f(result, nums[i]);
  }
  return(result);
}

// These two functions will end up as a *single call to reduce*, but you'll have
// to write a new helper function for each of them. Those helper functions will
// be quite short though!

int max(int a, int b) {
  if (a > b) {
    return(a);
  } else {
    return(b);
  }
}

int maximum_with_reduce(int *nums, int length) {
  return(reduce(nums, length, max, 0));
}

int sum(int a, int b) {
  if (b > 0) {
    return(a + b);
  }
  return(a);
}

int sum_positive_with_reduce(int *nums, int length) {
  return(reduce(nums, length, sum, 0));
}
