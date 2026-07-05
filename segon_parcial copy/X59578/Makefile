CXX := g++
CXXFLAGS := -g3 -D_GLIBCXX_DEBUG -Wall -Wextra -Werror -Wno-sign-compare -std=c++17 -fno-extended-identifiers

program.exe: *.cc *.hh
	$(CXX) $(CXXFLAGS) -o program.exe *.cc

clean:
	rm -f program.exe

.PHONY: clean
