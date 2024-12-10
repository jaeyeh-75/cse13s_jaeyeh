#include "final.h"

#include <stdio.h>

int depth_of_value(int value, BinaryTree *tree) {
  // Your code here!
  // Remember -- return 0 if the value is found at the root node, and -1 if the
  // value is not found in the tree at all. If a value happens to appear more
  // than once in the binary tree, return the *smallest* possible depth.
  // Also remember that this is just a binary tree, not a binary *search* tree.
  if (tree == NULL) {
    return -1;
  }
  if (tree->val == value) {
    return 0;
  }

  int depth = depth_of_value(value, tree->left);
  if (depth != -1) {
    return depth + 1;
  }

  depth = depth_of_value(value, tree->right);
  if (depth != -1) {
    return depth + 1;
  }
  return -1;
}
