# Simple Linux build for FCNPC-PLUS
# Requires: the SA-MP server SDK amx headers in sdk/amx (see docs/BUILD.md)
CXX      ?= g++
CXXFLAGS ?= -std=c++11 -O2 -fPIC -Wall -shared
INCLUDES  = -Isdk -Isrc
SOURCES   = $(wildcard src/*.cpp)
TARGET    = FCNPC-PLUS.so

all: $(TARGET)

$(TARGET): $(SOURCES)
        $(CXX) $(CXXFLAGS) $(INCLUDES) $(SOURCES) -o $(TARGET)

clean:
        rm -f $(TARGET)

.PHONY: all clean
