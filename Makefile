CC = gcc

MyProgram: main.c 
	$(CC) main.c -o MyProgram

clean:
	rm -f MyProgram
	rm -f *.o
	rm -f *.out
