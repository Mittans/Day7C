#Testing
#Testing 2
# Testing 4 
GC = gcc

run: main.c 
	$(CC) main.c -o run

.PHONY: clean

clean:
	rm -f run
	rm -f *.o
	rm -f *.out

