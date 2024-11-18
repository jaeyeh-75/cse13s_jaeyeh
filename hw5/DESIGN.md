homework 5: strings, searching, words, I/O

Introduction: 
In this programming assignment, I will be creating the popular New York Times game, Wordle. To do this, I will code
different functions to make the game work. 

Function 1 score_guess: 
This function will check to see if the input is the exact word as the secret word. If it is, it will return true.
If not, it will check to see if the letter is in the word. If it is in the right spot, it will output g, if the letter
is in the wrong spot, it will output y, and if it is not in the secret at all, it will output x. To do this, I will
use many loops in order to compare each letter with the secret. If it does, I will add the cooresponding letter (gyx)
to the vallue of result. Then I will loop through every letter and return result. 

Function 2 valid_guess:
This function will check if the guess is a valid word in the dictionary. To do this, I will traverse the list of 
viable words and check if the word matches with the guess using the strcmp function. If it does, it will return True.
If not, it will return false. 

Function 3 **load_vocabulary:
This function will open the file vocabulary.txt. To do this, I will open the file using fopen, then read the words
using fgets while allocating memory. Then I will close the file using fclose. 

Function 4 free_vocabulary: 
This function will free the allocated memory in vocabualry. To do this, I will loop through the string volcabulary
while using the free function to free up the memory. 
