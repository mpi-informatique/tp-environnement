CC := gcc
CFLAGS := -g -Wall -Wextra -Wno-unused-parameter -fsanitize=address,undefined

.PHONY: clean

%: %.c tests/test_%.c
	$(CC) $(CFLAGS) $< tests/test_$*.c -lm -o $*.exe
	./$*.exe

clean:
	rm -f *.exe
