SHELL:=/bin/bash

CFLAGS:=-Wall -Wextra -ggdb
CPPFLAGS:=$$(pkg-config --cflags gtk4)
LDLIBS:=$$(pkg-config --libs gtk4)

.PHONY: all clean

all: 1-c

clean:
	rm 1-c *.o
