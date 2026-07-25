#
# make file for build the sample applications of exec and fork system calls
#

CC = gcc
CFLAGS = -Wall -g

TARGET = sort fork_exec

all: clean $(TARGET)

sort:  sort.c
	$(CC) $(CFLAGS) $< -o $@

fork_exec: fork_exec.c

clean:
	rm -rf $(TARGET)



