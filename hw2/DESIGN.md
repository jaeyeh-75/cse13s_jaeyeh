Homework 2: Design Document

Introduction: 
In this homework, I will write 5 functions. The first is to calculate the next Collatz number, 
the second is counting Collatz step to convergence, the third is finding the maximum element
in an array, the fourth, is summing all the positive elements in an array, the fifth is counting
the negative numbers in an array. Then I will make a calculator program that will take 2 numbers
and an operator and output the answer.

function 1: next_collatz_number
I will take an input number and find if it is even or odd by taking the number mod 2. If the result
is 1, then the number is odd. If the result is 0, then the number is even. Then I will do the 
operation according to the Collatz steps.

function 2: count_collatz_steps
I will continue to do collatz steps using a loop until the inputing number ends up at 1. During this
loop, I will have a vairable counting the amount of times the program loops through.

function 3: maximum
I will loop through every single value of the array and check if there is a larger number. If there is, 
then I will move on to the next number. If there isn't, then that is the largest number.

function 4: sum_positive
I will begin by checking each value of the array to see if it is positive. If it is, then I will add
the number to the result

function 5: count_negative
I will begin by checking each value of the array to see if it is negative. If it is, then I will add 
the number to the result

The calculator program
I will get the first number on the first line and assign it to a variable. Then I will check to see
what operator I get and turn it to a string. Then I will take the sescond number on the third line 
and assign it to a variable. Then I will use the string to figure out what operator to do. 
