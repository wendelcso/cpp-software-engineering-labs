.PHONY: all dll bapp app bunit unit bfuncional funcional documentation clean

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: bapp bunit bfuncional

dll:
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) -shared -fPIC src/lib/*.cpp -o ./bin/libbib.so

bapp: dll
	$(CXX) $(CXXFLAGS) -I./src/lib ./src/app/*.cpp -L./bin -lbib -o ./bin/app

app: bapp
	LD_LIBRARY_PATH=./bin ./bin/app

bunit: dll
	$(CXX) $(CXXFLAGS) -I./src/lib test/unit/*.cpp -L./bin -lbib -o ./bin/unit_teste

unit: bunit
	LD_LIBRARY_PATH=./bin ./bin/unit_teste

bfuncional: dll
	$(CXX) $(CXXFLAGS) -I./src/lib test/funcional/*.cpp test/flows/*.cpp -L./bin -lbib -o ./bin/func_teste

funcional: bfuncional
	LD_LIBRARY_PATH=./bin ./bin/func_teste

documentation:
	doxygen Doxyfile

clean:
	@rm -rf ./bin/*
