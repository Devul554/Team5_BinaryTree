CXX = g++
CXXFLAGS = -std=c++17 -Iinclude
TARGET = build/BinaryTree

SOURCES = src/main.cpp \
          src/Node.cpp \
          src/InputOutput.cpp \
          src/GenerateWordsFromInputFile.cpp \
          src/DisplayTree.cpp \
          src/TheTree.cpp \
          src/BinaryTreeProgram.cpp

OBJECTS = $(SOURCES:src/%.cpp=build/%.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

build/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)
