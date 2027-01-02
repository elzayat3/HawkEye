CXXFLAGS ?= -std=c++17 -Wall -Wextra -Wpedantic

BUILD_DIR := build
PROGRAM := $(BUILD_DIR)/hawkeye
SOURCES := $(wildcard src/*.cpp)
HEADERS := $(wildcard include/*.h)

.PHONY: all clean
.DELETE_ON_ERROR:

all: $(PROGRAM)

$(PROGRAM): Makefile $(SOURCES) $(HEADERS)
	mkdir -p $(BUILD_DIR)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $(SOURCES) -o $@

clean:
	$(RM) $(PROGRAM)
