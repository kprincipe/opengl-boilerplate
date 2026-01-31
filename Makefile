LIBRARIES = 
INCLUDE =

CFLAGS = -Wall -Wextra

.PHONY:
all: main

main: src/main.c
	gcc -o main src/main.c external/glad.c $(CFLAGS) -L. -Iexternal -lglfw3 -lm

.PHONY:
clean:
	rm main
