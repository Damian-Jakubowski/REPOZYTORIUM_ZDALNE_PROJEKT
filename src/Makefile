CC = gcc
CFLAGS = -Wall -Wextra -std=c11

OBJS = main.o pomocnicze.o wyswietlanie.o dodawanie.o wyszukiwanie.o edycja.o

all: dziennik.exe

dziennik.exe: $(OBJS)
	$(CC) $(OBJS) -o dziennik.exe

main.o: main.c pomocnicze.h struktura.h wyswietlanie.h
	$(CC) $(CFLAGS) -c main.c

pomocnicze.o: pomocnicze.c pomocnicze.h struktura.h
	$(CC) $(CFLAGS) -c pomocnicze.c 

wyswietlanie.o: wyswietlanie.c wyswietlanie.h struktura.h pomocnicze.h
	$(CC) $(CFLAGS) -c wyswietlanie.c 

dodawanie.o: dodawanie.c dodawanie.h struktura.h pomocnicze.h
	$(CC) $(CFLAGS) -c dodawanie.c 

wyszukiwanie.o: wyszukiwanie.c wyszukiwanie.h struktura.h pomocnicze.h
	$(CC) $(CFLAGS) -c wyszukiwanie.c 	

edycja.o: edycja.c edycja.h struktura.h pomocnicze.h
	$(CC) $(CFLAGS) -c edycja.c 	

run: dziennik.exe
	.\dziennik.exe

clean: 
		del /Q *.o dziennik.exe

.PHONY: all run clean