CXX := clang++
CXXFLAGS := -std=c++20 -Wall -Wextra -O2 -Wpedantic

sorting: main.cpp
		$(CXX) $(CXXFLAGS) $^ -o $@

.PHONY: clean
clean:
		rm -f sorting