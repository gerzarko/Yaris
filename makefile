CC = cc
CFLAGS = -Wall -Werror -Wextra -std=c99 -pedantic -I -ggdb


Yaris: main.c
	$(CC) $(CFLAGS) -o Yaris main.c 

clean:
	rm -f *.o pipe

