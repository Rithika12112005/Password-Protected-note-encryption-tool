CC = gcc
CFLAGS = -Wall -Wextra

all: app

app: main.o encrypt.o
	$(CC) $(CFLAGS) -o app main.o encrypt.o

main.o: main.c encrypt.h types.h
	$(CC) $(CFLAGS) -c main.c

encrypt.o: encrypt.c encrypt.h types.h
	$(CC) $(CFLAGS) -c encrypt.c

clean:
	rm -f *.o app
