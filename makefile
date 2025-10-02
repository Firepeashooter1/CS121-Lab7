CXX = g++
CXXFLAGS = -Wall -g
OBJS = main.o address.o date.o student.o
TARGET = studentdata

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp address.h date.h student.h
address.o: address.cpp address.h
date.o: date.cpp date.h
student.o: student.cpp student.h address.h date.h

run: $(TARGET)
	./$(TARGET)

debug: $(TARGET)
	gdb $(TARGET)

valgrind: $(TARGET)
	valgrind --leak-check=full ./$(TARGET)

clean:
	rm -f *.o $(TARGET)
