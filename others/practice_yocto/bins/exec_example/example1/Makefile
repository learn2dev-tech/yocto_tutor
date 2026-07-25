# This make file build the sample exec system call function
# There are multiple of execl, execlp, execle, execv, execvp, execvpe - execute a file
# SYNOPSIS
#       #include <unistd.h>
#       extern char **environ;
#       int execl(const char *pathname, const char *arg, ...
#                       /*, (char *) NULL */);
#       int execlp(const char *file, const char *arg, ...
#                       /*, (char *) NULL */);
#       int execle(const char *pathname, const char *arg, ...
#                       /*, (char *) NULL, char *const envp[] */);
#       int execv(const char *pathname, char *const argv[]);
#       int execvp(const char *file, char *const argv[]);
#       int execvpe(const char *file, char *const argv[], char *const envp[]);
#
# Feature Test Macro Requirements for glibc (see feature_test_macros(7)):
# 
# DESCRIPTION
#       The  exec()  family  of functions replaces the current process image with a new process image. 
#       The functions described in this manual page are layered on top of execve(2).
#       The manual page for execve(2) for further details about the replacement of the current process image.)
#       The initial argument for these functions is the name of a file that is to be executed.


CC = gcc
CFLAGS  = -Wall -g

all:
	$(CC) $(CFLAGS) exec1.c -o exec1
	$(CC) $(CFLAGS) exec2.c -o exec2

clean:
	rm -rf $(TARGET)
