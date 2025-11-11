CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -O2
SRCS = src/main.c src/sudoku.c
OUT = sudoku

all: $(OUT)

$(OUT): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(OUT)

clean:
	rm -f $(OUT)
.PHONY: all clean