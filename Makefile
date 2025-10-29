# Compiler settings
CXX = g++
CXXFLAGS = -Werror -Wall -pedantic -std=c++98
TARGET = main

# Default target
all: $(TARGET)

# Compile main executable
$(TARGET): main.cpp
	@echo "Compiling main.cpp..."
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)
	@echo "Compilation successful! Run with: ./main"

# Run the program
run: $(TARGET)
	@echo "Running program..."
	./$(TARGET)

# Run valgrind memory leak check
valgrind: $(TARGET)
	@echo "Running valgrind memory leak check..."
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(TARGET)

# Clean build artifacts
clean:
	@echo "Cleaning build artifacts..."
	rm -f $(TARGET)
	@echo "Clean complete!"

# Help target
help:
	@echo "Available targets:"
	@echo "  make          - Compile the program"
	@echo "  make run      - Compile and run the program"
	@echo "  make valgrind - Run memory leak detection"
	@echo "  make clean    - Remove compiled files"
	@echo "  make help     - Show this help message"

.PHONY: all run valgrind clean help
