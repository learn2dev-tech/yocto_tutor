#make file
CC ?= gcc
CC_FLAGS += -Wall

SRC = hello-make.c
TARGET = hello_make
OBJS = hello-make.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(LDFLAGS) $(OBJS) -o $(TARGET)

$(OBJS): $(SRC)
	$(CC) $(CC_FLAGS) -c $(SRC) -o $(OBJS)

clean:
	rm -rf $(OBJS) $(TARGET)


