#
# Make file to build the sample apps for threads
#

CC = gcc
CFLAGS = -Wall -g -pthread


TARGETS = sum_on_thread  sum_on_multi_threads sum_on_multi_threads1 sum_on_malloc malloc

all: $(TARGETS)

sum_on_thread:	sum_on_thread.c
	$(CC) $(CFLAGS) $< -o $@

sum_on_multi_threads:	sum_on_multi_threads.c
	$(CC) $(CFLAGS) $< -o $@

sum_on_multi_threads1:	sum_on_multi_threads1.c
	$(CC) $(CFLAGS) $< -o $@

sum_on_malloc:	sum_on_malloc.c
	$(CC) $(CFLAGS) $< -o $@

malloc:	malloc_return.c
	$(CC) $(CFLAGS) $< -o $@

threads_with_priority:	threads_with_priority.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf $(TARGETS)


