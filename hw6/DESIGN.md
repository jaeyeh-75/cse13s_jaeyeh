Homework 6: Strings, Searching, Pointers:

This program will asist the user in the game, wordle. It does this by suggesting the best word based on the results
of the previous words that you have inputed earlier. 

Function 1 score_letter:
This program loops through loop through the list of vocabulary and return the amount of words that have the
letter inputed. This function will use a for loop to go through num_words abmount of times. I will use the 
strchr function to check to see if the letter is in the word. Everytime it is, it will increase the value of a variable
**Note to self: can't use if because words can have letter multiple times.

Function 2 score_word:
This function will add all the values of the letter_scores together. To do this the program will loop through the
values of letter_scores and add them to a variable score.

Function 3 filter_vocabulary_gray:
This function will filter the vocabulary based on my knowledge of the gray letters. This function will be similar to 
score_letter because I will be using strchr to check to see if the word has the specified letter. If it does, I will
free it at theat spot. Then I will return the amount of words filtered.

Function 4 filter_vocabulary_yellow:
This function will filter based on the knowledge of yellow letters. To do this, I will find words that do not have
the letter at all and words that have the letter at the correct position. I will remove these and return the number
of words that I had to remove this way. 

Function 5 fileter_vocabulary_green:
This function will filter based on the knowledge of green letters. To do this, I will find the words that do have
the correct letter at the correct position and free it. I will then return the amount of words that I have removed
this way. 
