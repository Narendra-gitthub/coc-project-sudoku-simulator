#include <stdio.h>
#include "sudoku.h"

/* Helper: check that a block of 9 numbers contains 1..9 exactly once.
   values: pointer to first element of 9 integers.
   We do not rely on them being contiguous in memory; caller can pass elements individually.
*/
static int check_block_values(int values[9]) {
    int seen[10] = {0}; /* index 1..9 used */
    for (int i = 0; i < 9; ++i) {
        int v = values[i];
        if (v < 1 || v > 9) return 0;
        if (seen[v]) return 0;
        seen[v] = 1;
    }
    return 1;
}

int check_rows(int grid[9][9]) {
    for (int r = 0; r < 9; ++r) {
        int vals[9];
        for (int c = 0; c < 9; ++c) vals[c] = grid[r][c];
        if (!check_block_values(vals)) return 0;
    }
    return 1;
}

int check_columns(int grid[9][9]) {
    for (int c = 0; c < 9; ++c) {
        int vals[9];
        for (int r = 0; r < 9; ++r) vals[r] = grid[r][c];
        if (!check_block_values(vals)) return 0;
    }
    return 1;
}

int check_subgrids(int grid[9][9]) {
    /* rStart and cStart iterate 0,3,6 for the nine 3x3 boxes */
    for (int rStart = 0; rStart < 9; rStart += 3) {
        for (int cStart = 0; cStart < 9; cStart += 3) {
            int vals[9];
            int idx = 0;
            for (int r = rStart; r < rStart + 3; ++r) {
                for (int c = cStart; c < cStart + 3; ++c) {
                    vals[idx++] = grid[r][c];
                }
            }
            if (!check_block_values(vals)) return 0;
        }
    }
    return 1;
}

int is_valid_sudoku(int grid[9][9]) {
    if (!check_rows(grid)) return 0;
    if (!check_columns(grid)) return 0;
    if (!check_subgrids(grid)) return 0;
    return 1;
}