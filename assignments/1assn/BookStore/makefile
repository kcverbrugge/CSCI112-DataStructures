all: bookStore

bookStore: main.o bookTypeImp.o memberType.o
	clang++ main.o bookTypeImp.o memberType.o -o bookStore

bookType.o: bookTypeImp.cpp bookType.h
	clang++ -c bookTypeImp.cpp
	
member: main.o memberType.o
	clang++ main.o memberType.o -o member

memberType.o: memberType.cpp memberType.h
	clang++ -c memberType.cpp

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.o