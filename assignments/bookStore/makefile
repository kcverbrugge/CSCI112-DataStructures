all: book

book: main.o bookType.o
	clang++ main.o bookType.o -o book

bookType.o: bookType.cpp bookType.h
	clang++ -c bookType.cpp

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.os