CFLAGS = -std=c11 -Wall -Wextra -g -fsanitize=address,undefined

test: build/test_distance
	./build/test_distance

build/test_distance: tests/test_distance.c distance.c
	mkdir -p build
	$(CC) $(CFLAGS) $^ -o $@ -lm
