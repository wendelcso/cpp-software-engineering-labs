.PHONY: all dll bapp app bunit unit bfuncional funcional clean

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -I./src/lib
LIB_SRCS = src/lib/domain/*.cpp src/lib/services/*.cpp src/lib/infra/factory/*.cpp src/lib/infra/repository/*.cpp

all: bapp bunit bfuncional

dll:
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) -shared -fPIC $(LIB_SRCS) -o ./bin/libbib.so

bapp: dll
	$(CXX) $(CXXFLAGS) src/app/*.cpp -L./bin -lbib -o ./bin/app

app: bapp
	LD_LIBRARY_PATH=./bin ./bin/app

bunit: dll
	$(CXX) $(CXXFLAGS) tests/unit/*.cpp -L./bin -lbib -o ./bin/unit_teste

unit: bunit
	LD_LIBRARY_PATH=./bin ./bin/unit_teste

bfuncional: dll
	$(CXX) $(CXXFLAGS) tests/funcional/*.cpp -L./bin -lbib -o ./bin/func_teste

funcional: bfuncional
	LD_LIBRARY_PATH=./bin ./bin/func_teste

clean:
	@rm -rf ./bin/*
