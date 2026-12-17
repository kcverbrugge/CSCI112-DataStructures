all: book

book: main.o bookTypeImp.o
	clang++ main.o bookTypeImp.o -o book

bookType.o: bookTypeImp.cpp bookType.h
	clang++ -c bookTypeImp.cpp
	

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.o