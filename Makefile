CC = clang
CFLAGS = -std=c99 -Wall -pedantic -I./src

all: dirs bin/main

dirs:
	mkdir -p bin obj

obj/functions.o: src/functions.c src/functions.h
	$(CC) $(CFLAGS) -c src/functions.c -o obj/functions.o

bin/main: src/main.c src/functions.c
	$(CC) $(CFLAGS) src/main.c src/functions.c -o bin/main

run: bin/main
	./bin/main

clean:
	-rm -f obj/*.o

cleaner: clean
	-rm -f bin/*


