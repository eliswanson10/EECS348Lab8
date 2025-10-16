# Compiler and flags
CC = gcc
CFLAGS = -Wall

# Targets
FIRST_SRC = first.c
FIRST_BIN = first

SECOND_SRC = second.c
SECOND_BIN = second

# Compile first
compile_first:
	$(CC) $(CFLAGS) -o $(FIRST_BIN) $(FIRST_SRC)

# Run first
run_first: compile_first
	./$(FIRST_BIN)

# Compile second
compile_second:
	$(CC) $(CFLAGS) -o $(SECOND_BIN) $(SECOND_SRC)

# Run second
run_second: compile_second
	./$(SECOND_BIN)

# Clean up
clean:
	rm -f $(FIRST_BIN) $(SECOND_BIN)
