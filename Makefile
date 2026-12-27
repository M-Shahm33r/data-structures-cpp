CXX ?= c++
CXXFLAGS ?= -std=c++17 -Wall
SOURCES := $(wildcard */*.cpp)
PROGRAMS := $(patsubst %.cpp,build/%,$(SOURCES))

all: $(PROGRAMS)

build/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf build

.PHONY: all clean
