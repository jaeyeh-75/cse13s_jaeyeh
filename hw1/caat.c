#include <stdio.h>

int main(void) {
  int character;
  while ((character = getchar()) != EOF) {
     putchar(character);
     if (character == 'a'|| character == 'A' || character == 'e' || character == 'E' || character == 'i' || 
     character == 'I' || character == 'o' || character == 'O' || character == 'u' || character == 'U') {
       putchar(character);
     }
  }
// Finish this program. You'll almost certainly want to use a loop of some
  // kind, getchar() and putchar(). Remember that the output of getchar() is the
  // symbol EOF when you get to the end of the input.
  return 0;
}
