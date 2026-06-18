CC = gcc
CFLAGS = -Wall -Wextra -O2 -std=c11

all: test_binary_search

test_binary_search: test_binary_search.c binary_search.c binary_search.h
	$(CC) $(CFLAGS) -o $@ test_binary_search.c binary_search.c

run: test_binary_search
	./test_binary_search

clean:
	rm -f test_binary_search test_binary_search.exe
