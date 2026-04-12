CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET = vector_test
TEST_SRC = test_main.cpp

all: $(TARGET)

$(TARGET): Vector.cpp $(TEST_SRC)
	$(CXX) $(CXXFLAGS) Vector.cpp $(TEST_SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
