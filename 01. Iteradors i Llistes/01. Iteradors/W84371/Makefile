CXX := g++
CXXFLAGS := -g3 -D_JUDGE_ -D_GLIBCXX_DEBUG -O0 -Wall -Wextra -Werror -Wno-sign-compare

program: *.cc
	$(CXX) $(CXXFLAGS) -o program *.cc

clean:
	rm -f program

.PHONY: clean
