all: bank

bank: main.o bankAccount.o savingAccount.o checkingAccount.o
	clang++ main.o bankAccount.o savingAccount.o checkingAccount.o -o bank

bankAccount.o: bankAccount.cpp bankAccount.h
	clang++ -c bankAccount.cpp
	
savingAccount.o: savingAccount.cpp savingAccount.h
	clang++ -c savingAccount.cpp

checkingAccount.o: checkingAccount.cpp checkingAccount.h
	clang++ -c checkingAccount.cpp

main.o: main.cpp
	clang++ -c main.cpp

clean:
	rm -f *.o