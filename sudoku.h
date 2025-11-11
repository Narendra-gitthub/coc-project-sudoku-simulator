#ifndef SUDOKU_H
#define SUDOKU_H

/* Validate Sudoku grid functions.
   grid is a 9x9 integer array where each value should be 1..9.
   Each function returns 1 if the check passes, 0 if it fails.
*/

int check_rows(int grid[9][9]);
int check_columns(int grid[9][9]);
int check_subgrids(int grid[9][9]);

/* Top-level validator: returns 1 if grid is fully valid, 0 otherwise */
int is_valid_sudoku(int grid[9][9]);

#endif /* SUDOKU_H */