CC := gcc
CFLAGS := -g -Wall -Wextra -Wno-unused-parameter -I. -fsanitize=address,undefined
VPATH := $(wildcard */*)

.PHONY: clean

%: %.c tests/test_%.c
	$(CC) $(CFLAGS) $< tests/test_$*.c -lm -o $*.exe
	./$*.exe

clean:
	rm -f *.exe
