CXX := g++
CXXFLAGS := -g3 -std=c++11 -D_GLIBCXX_DEBUG -Wall -Wextra -Werror -Wno-sign-compare

program: *.cc
	$(CXX) $(CXXFLAGS) -o program *.cc

clean:
	rm -f program

.PHONY: clean
