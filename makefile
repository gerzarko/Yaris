CC = cc
CFLAGS = -Wall -Werror -Wextra -std=c99 -pedantic -I -ggdb


textEditor: main.c
	$(CC) $(CFLAGS) -o textEditor main.c 

clean:
	rm -f *.o pipe

