CC = gcc
CFLAGS = -Wall -Wextra -O2

# Find all generic .c files (excluding some libraries and complex subprojects)
SRCS := $(shell find . -name "*.c" ! -path "*/lib/*" ! -path "*/histogram/*" -type f)
EXECS := $(SRCS:.c=.out)

all: $(EXECS)

%.out: %.c
	$(CC) $(CFLAGS) $< -o $@ -lm

clean:
	find . -type f -name "*.out" -delete
	find . -type f -name "*.o" -delete

.PHONY: all clean
