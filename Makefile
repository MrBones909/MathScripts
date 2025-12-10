# Compiler and flags
CC = gcc

# Output directories
BIN_DIR = bin
OBJ_DIR = build

all: free_days_algo power

free_days_algo: 
	@mkdir -p bin
	$(CC) free_days_algo.c -o bin/free_days_algo

power:
	@mkdir -p bin
	$(CC) power.c -o bin/power

clean:
	rm -rf bin
