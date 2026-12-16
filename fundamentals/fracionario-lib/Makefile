.PHONY: all dll bapp app btest test clean

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: bapp btest

dll:
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) -shared -fPIC src/lib/biblioteca.cpp -o bin/libbiblioteca.so

bapp: dll
	$(CXX) $(CXXFLAGS) -Isrc src/main.cpp -L./bin -lbiblioteca -o bin/app

app: bapp
	LD_LIBRARY_PATH=./bin ./bin/app

btest: dll
	$(CXX) $(CXXFLAGS) -Isrc/lib test/main.cpp -L./bin -lbiblioteca -o bin/unit_test

test: btest
	LD_LIBRARY_PATH=./bin ./bin/unit_test

clean:
	@rm -rf bin/*
