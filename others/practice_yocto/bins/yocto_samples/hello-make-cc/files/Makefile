# Make file for cpp application
CXX ?= g++
CXX_FLAGS = -Wall

TARGET = hello-make-cc 
OBJS = hello-make-cc.o
SRC = hello-make-cc.cpp

$(TARGET): $(OBJS)
	$(CXX) $(LDFLAGS) $(OBJS) -o $(TARGET)

$(OBJS): $(SRC)
	$(CXX) $(CXX_FLAGS) -c $(SRC) -o $(OBJS)

clean:
	rm -rf $(OBJS) $(TARGET)
