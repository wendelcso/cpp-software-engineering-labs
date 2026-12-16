.PHONY: all app test clean

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude
TARGET_MAIN = bin/app
TARGET_TEST = bin/teste_regressivo

all: $(TARGET_MAIN) $(TARGET_TEST)

$(TARGET_MAIN): src/main.cpp src/bib.cpp
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) src/main.cpp src/bib.cpp -o $(TARGET_MAIN)

$(TARGET_TEST): test/main.cpp src/bib.cpp
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) test/main.cpp src/bib.cpp -o $(TARGET_TEST)

app: $(TARGET_MAIN)
	./$(TARGET_MAIN)

test: $(TARGET_TEST)
	./$(TARGET_TEST)

clean:
	@rm -rf bin/*
