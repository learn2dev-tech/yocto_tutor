# make file

CC = gcc
CFLAGS = -Wall -g -pthread

TARGETS = semaphore

all:	$(TARGETS)

semaphore:	semaphore.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -rf $(TARGETS)