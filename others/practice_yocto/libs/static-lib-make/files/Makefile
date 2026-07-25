# create the static lib using make
CC ?= gcc
AR ?= ar
CC_FLAGS = -Wall -Iinc

TARGET = libstatic-lib-make.a

# find all c files
SRCS = $(wildcard src/*.c)

# convert .c files into .o files with same name
OBJS = $(SRCS:.c = .o)

all: $(TARGET)

# create static library
# $^ --> all objects files
# $@ --> target
$(TARGET): $(OBJS)
	$(AR) rcs $^ $@


# generic compile rule
# $< --> each and every file
%.o: %.c
	$(CC) $(CC_FLAGS) $(LDFALGS) -c $< -o $@

clean:
	rm -rf $(OBJS) $(TARGET)
