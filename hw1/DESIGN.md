# Homework 1: Design Document

  * author: James Yeh
  * date: October 2024

## introduction

In this homework, I will do the thing and solve important computer science
problems and probably win a Turing Award for doing so.

TODO(you): This program will calculate a variety of things, such as areas and subtraction. The program
will also do other stuff such as checking if a number is in bounds and other complex functions.

## function 1: area_of_disk

For the function, I would take the prompt the user for the radius. Then using the radius I will 
calculate the area of the disk using the formula pi*(r^2). For pi, I would use the constant M_PI, defined in math.h

## function 2: area_of_ring

For the second function, I would take the radius of the outer radius of the disk and the inner radius of the 
disk. Then I will calculate the area of the ring by finding the area of the circle for the outer 
radius and subtracting the area of the inner radius from it.

## function 3: bigger_minus_smaller

This function prompts the user for 2 numbers. Then the program will return the bigger number
minus the smaller number. 

## function 4: value_in_range

This function will ask for 3 numbers, the lower bound, a number, and the upper bound. Then the program 
will check to see if the number is in between the lower and upper bound. If it is, the program will output True.
If not, the program will output False.

## function 5: sum_of_greater_squares

This function will prompt the user for 3 numbers, a, b, and c. Then function will 
then return the sum of the 2 greatest squares.

## the caat program

The program will take a string using getchar() and output each character using putchar(). 
But, when the program finds a vowel, the program will output the vowel twice. 
The program will continue to read characters until EOF, which would terminate the program
