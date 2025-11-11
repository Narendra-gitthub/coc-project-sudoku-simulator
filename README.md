# The project name is Sudoku Grid Validator in c language

Description:-
A Sudoku puzzle is a 9x9 grid (2D array) that must satisfy three rules:-
1. Each row must contain the digits 1-9 exactly once.
2. Each column must contain the digits 1-9 exactly once.
3. Each 3x3 grid must contain the digits 1-9 exactly once.
4. This means the digits should not be repeated. 

This program checks a complete Sudoku grid and prints a single output either valid or invalid solution.

Concepts used:
- C: 2D arrays, nested loops, functions, if-else, pointers.

File structure:
- src/
  - main.c        : program entrypoint and input handling
  - sudoku.h      : function prototypes
  - sudoku.c      : validation(checking) functions (check_rows, check_columns, check_subgrids)
- tests/
  - valid1.txt    : a sample of valid Sudoku grid
  - invalid1.txt  : a sample of invalid Sudoku grid
- Makefile

# IMPORTANT
If error comes in terminal then save src, tests and makefile files in a folder named IMP.

How to compile using gcc:-
  Go to terminal and type this:- gcc src/main.c src/sudoku.c -o sudoku -Wall -Wextra -std=c11

How to run:-
-I have created a sample of how my code run using text file.

-Type this after the line in terminal:- ./sudoku tests/valid1.txt(This text file has a sudoku which is correct and will give valid solution as output).

-Or we can type this:- ./sudoku tests/invalid1.txt in place of the above(This file has a sudoku which is incorrect and it will give invalid solution as output).

-We can also type manually all the numbers in by typing all the  9 integers separated by spaces. Numbers must be from 1 to 9 only. There should not be any 0 or number greater than 9 or blanks. And then it will give output accordingly.


