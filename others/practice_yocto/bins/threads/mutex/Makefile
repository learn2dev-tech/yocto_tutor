# makefile

CC = gcc
CFLAGS = -Wall -g -pthread

TARGETS = problem mutex

all: $(TARGETS)

problem:	problem.c
	$(CC) $(CFLAGS) $< -o $@

mutex:	mutex.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(TARGETS)