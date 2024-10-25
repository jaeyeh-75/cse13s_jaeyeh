Homework 3: Design Document
Author: James Yeh
Date: October 2024

Introduction: In this homework, I will make 7 functions. The first is to check if a string is a suffix of 
another string. The second is to repeat a string n amount of times. The third is to check if a string is a
palindrome. The fourth is to compute the dot product of 2 arrays. The fifth will combine all elements of an 
array with a specified function, cumulateively. The sixth will find the maximum element in an array using
the fourth function. The last will sum all the positive elements of an array using the fourth function. 

function 1: str_suffix:
In order to create this function. I will take the length of each word. The length of needle must be shorter than 
haystack to be sufix. So at the start, I will check this. If needle is longer, then it will output false. Then I will
check if the last needle_length values of haystack is equal to needle. If so, then it is a suffix and will output
True. If not it will output False.

function 2: str_repeat:
I will first find the length of the string s. Then I will use it to find the memory required by doing (n * len_s + 1)
Then I will use malloc to allocate this memory. Then I will use a loop to copy s into the memory. Then I will return
the pointer to the memory. 

function 3: string_is_palindrome:
I will alocate space that is the same length of s. Then I will put the letters (not the spaces) into the space all 
lowercase. Then I will start comparing letters from the beginning and end moving inwards. 

function 4: dot_product: 
I will have an initial result of 0. Then I will iterate through each value length amount of times. Each iteration 
will multiply with the right element and get added to result. 

function 5: reduce:
I will use a loop to add result to the return value of function f. When the loop is finisihed, I will return the 
result.

function 6: maximum_with_reduce:
The helped function will take 2 inputs and output the larger number.Then I will use the reduce function with the
values and the helper function to find the maximum.

function 7: sum_positives_with_reduce:
The helper function will take 2 input numbers. If they are both positive, they will add together. If they 
are both negative, then result in 0. If one is positive and one is negative, it will send the positive
number. Then I will send it to reduce using the helped function. 
