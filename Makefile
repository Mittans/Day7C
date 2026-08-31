#Testing
#Testing 2
# Testing 4 
GC = gcc

run: main.c 
	$(GC) main.c -o run

.PHONY: clean

clean:
	rm -f run
	rm -f *.o
	rm -f *.out

