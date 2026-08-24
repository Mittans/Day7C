#Testing
#Testing 2
CC = gcc

run: main.c 
	$(CC) main.c -o run

.PHONY: clean

clean:
	rm -f run
	rm -f *.o
	rm -f *.out

