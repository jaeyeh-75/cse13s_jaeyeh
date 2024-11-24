// A nice place for you to mess with the functions, while you're developing.

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "search_util.h"

int main(void) {
  char words[10][6] = {"stalk", "scrap", "shear", "batch", "motif",
                       "tense", "ultra", "vital", "ether", "nadir"};
  char alphabet[26];
  for (int f = 0; f < 26; f++) {
    alphabet[f] = 'a' + f;
  }
  // make a dynamically-allocated vocabulary that you can mess with, including
  // freeing elements of it when necessary.
  char **vocabulary = calloc(10, sizeof(char *));
  for (int i = 0; i < 10; i++) {
    vocabulary[i] = strdup(words[i]);
  }
  size_t num_words = 10;

  // TODO(you): exercise all of your functions in here. Write some good test
  // cases!
  //score_letter
  int score = score_letter('a', vocabulary, num_words);
  printf("The letter A appears in %d words.\n", score);

  //score_word
  int letter_scores[26] = {0};
  for (size_t a = 0; a < num_words; a++) {
    for (int b = 0; b < 5; b++) {
      char tempLetter = vocabulary[a][b];
      for (int c = 0; c < 26; c++) {
        if (tempLetter == alphabet[c]) {
          letter_scores[c]++;
          break;
        }
      }
    }
  }

  for (size_t i = 0; i < num_words; i++) {
    int score = score_word(vocabulary[i], letter_scores);
    printf("The score of word '%s' is %d\n", vocabulary[i], score);
  }

  //filter_vocabulary_gray
  size_t filtered_gray = filter_vocabulary_gray('e', vocabulary, num_words);
  printf("Filtered %zu words containing 'e'.\n", filtered_gray);

  //filter_vocabulary_yellow
  size_t filtered_yellow = filter_vocabulary_yellow('a', 0, vocabulary, num_words);
  printf("Filtered %zu words due to the yellow rule.\n", filtered_yellow);

  //filter_vocabulary_green
  size_t filtered_green = filter_vocabulary_green('t', 1, vocabulary, num_words);
  printf("Filtered %zu words due to the green rule.\n", filtered_green);
  // ... OK we're done, clean up the vocabulary.
  free_vocabulary(vocabulary, num_words);

  return 0;
}
