CC = cc
CFLAGS = -Wall -Werror -Wextra -std=c99 -pedantic -I -ggdb `pkg-config --cflags sdl2`
LIBS= `pkg-config --libs sdl2` -lm


Yaris: main.c
	$(CC) $(CFLAGS) -o Yaris main.c $(LIBS)   

clean:
	rm -f *.o Yaris

