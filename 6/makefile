all: main.o functions.o functions.h
	gcc -o main *.o

main.o: main.c
	gcc -c main.c

functions.o: functions.c functions.h
	gcc -c functions.c
