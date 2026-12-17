all: member
	
member: main.o memberType.o
	clang++ main.o memberType.o -o member

memberTye.o: memberType.cpp memberType.h
	clang++ -c memberType.cpp

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.o