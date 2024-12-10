#include "final.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

WordCountTree *create_node(const char *word, int count) {
  WordCountTree *node = malloc(sizeof(WordCountTree));
  if (node == NULL){
    return NULL;
  }
  strcpy(node->word, word);
  node->count = count;
  node->left = NULL;
  node->right = NULL;
  return node;
}

WordCountTree *updateTree(WordCountTree *tree, const char *word, int count) {
  if (tree == NULL) {
    return create_node(word, count);
  }
  int compare = strcmp(word, tree->word);
  if (compare == 0) {
    tree->count += count;
  } else if (compare < 0) {
    tree->left = updateTree(tree->left, word, count);
  } else {
    tree->right = updateTree(tree->right, word, count);
  }
  return tree;
}

void insert_node(WordCountTree *tree, WordCountTree **new_leaf) {
  if (tree == NULL) {
    return;
  }
  insert_node(tree->left, new_leaf);
  *new_leaf = updateTree(*new_leaf, tree->word, tree->count);
  insert_node(tree->right, new_leaf);
}

WordCountTree *merge_trees(WordCountTree *tree1, WordCountTree *tree2) {
  WordCountTree *new_tree = NULL;
  insert_node(tree1, &new_tree);
  insert_node(tree2, &new_tree);
  return new_tree;
}
