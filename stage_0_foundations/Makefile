CFLAGS = -std=c11 -Wall -Wextra -g -fsanitize=address,undefined

.PHONY: test clean

test: build/test_distance
	./build/test_distance

build/test_distance: tests/test_distance.c distance.c distance.h
	mkdir -p build
	$(CC) $(CFLAGS) $(filter %.c,$^) -o $@ -lm

clean:
	@rm -rf build
