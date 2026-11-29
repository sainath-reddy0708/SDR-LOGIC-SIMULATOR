CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude

SRC = src/main.cpp src/algorithm.cpp src/utilities.cpp

TEST = tests/test.cpp

TARGET = sdr_simulator
TEST_TARGET = test_sdr

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

test: $(TEST) src/algorithm.cpp
	$(CXX) $(CXXFLAGS) $(TEST) src/algorithm.cpp -o $(TEST_TARGET)
	./$(TEST_TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET)

.PHONY: all test run clean
