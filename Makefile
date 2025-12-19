cxx = g++
cflags = 

src = src 
out = build 
include = -Iinclude

mystic = $(include)/mystic
core = $(include)/core

src_files = $(wildcard src/*.cpp)
target = build/main

.PHONY: all build run 

all: build run 

build: 
	$(cxx) $(include) $(mystic) $(core) $(src_files) -o $(target)

run:
	./$(target)