#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sudoku.h"

static int read_from_file(FILE *f, int grid[9][9]) {
    int count = 0;
    for (int r = 0; r < 9; ++r) {
        for (int c = 0; c < 9; ++c) {
            if (fscanf(f, "%d", &grid[r][c]) == 1) {
                ++count;
            } else {
                return count;
            }
        }
    }
    return count;
}

int main(int argc, char *argv[]) {
    int grid[9][9];
    int read_count = 0;

    if (argc == 2) {
        /* Treat argv[1] as a filename */
        FILE *f = fopen(argv[1], "r");
        if (!f) {
            fprintf(stderr, "Could not open file: %s\n", argv[1]);
            return EXIT_FAILURE;
        }
        read_count = read_from_file(f, grid);
        fclose(f);
        if (read_count < 81) {
            fprintf(stderr, "File %s did not contain 81 integers.\n", argv[1]);
            return EXIT_FAILURE;
        }
    } else if (argc == 82) {
        /* 81 numbers passed as command-line arguments */
        int idx = 1;
        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                grid[r][c] = atoi(argv[idx++]);
            }
        }
    } else {
        /* Try to read from stdin */
        read_count = read_from_file(stdin, grid);
        if (read_count < 81) {
            /* Fallback built-in example */
            int example[9][9] = {
                {5,3,4,6,7,8,9,1,2},
                {6,7,2,1,9,5,3,4,8},
                {1,9,8,3,4,2,5,6,7},
                {8,5,9,7,6,1,4,2,3},
                {4,2,6,8,5,3,7,9,1},
                {7,1,3,9,2,4,8,5,6},
                {9,6,1,5,3,7,2,8,4},
                {2,8,7,4,1,9,6,3,5},
                {3,4,5,2,8,6,1,7,9}
            };
            for (int r = 0; r < 9; ++r)
                for (int c = 0; c < 9; ++c)
                    grid[r][c] = example[r][c];
            fprintf(stderr, "Using built-in example grid (no complete stdin or args provided).\n");
        }
    }

    int ok = is_valid_sudoku(grid);
    if (ok) {
        printf("VALID SOLUTION\n");
        return EXIT_SUCCESS;
    } else {
        printf("INVALID SOLUTION\n");
        return EXIT_FAILURE;
    }
}