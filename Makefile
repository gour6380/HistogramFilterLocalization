CXX ?= g++
CXXFLAGS := -std=c++11 -O2 -Wall -Wextra -pedantic

tests: tests.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

run: tests
	./tests

clean:
	rm -f tests