all: book

book: main.o practicum.o
	clang++ main.o practicum.o -o practicum

bookType.o: practicum.cpp practicum.h
	clang++ -c practicum.cpp

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.o