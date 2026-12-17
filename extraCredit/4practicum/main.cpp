#include <iostream>
using namespace std;

int sum(int n);
int fibSum(int n);
long long int betterFib(int n); //optimized fibonacci sequence
int func(int x);
long long int fibonacci(long long int num, long long int *memo);

const int maMax = 1499;
long long int lookUp[maMax+1]; //save table

int main() {
    long long int num;
    cout << "Please enter the i'th Fibonacci range value you want computed: ";
    cin >> num;
    if (num < 0 || num > 1499) {
        num = 1499;
    }
    //assuming input greate than two
    long long int* memo = new long long int[num+1];
    memo[0] = 0;
    memo[1]= 1;
    //-f flag
    for (int i = 2; i <= num; i++) {
        memo[i] = -1;
    }
    cout << "The fib value of the " << num << "th value is " << fibonacci(num, memo) << endl;
    delete[] memo;
    return 0;
    // int input;
    // for (int i  = 2; i < maMax+1; i++) {
    //     lookUp[i] = -1;
    // }
    // lookUp[0] = 0; 
    // lookUp[1] = lookUp[2] = 1;
    // cout << "Enter a number: ";
    // cin >> input;
    // if (input > maMax) {
    //     cout << "That is not a valid input!" << endl;
    //     input = maMax;
    // }
    // cout << "Sum of all numbers below and including " << input << ": " << sum(input) << endl;
    // cout << "Fibonacci of " << input << "th number: " << betterFib(input) << endl;
    // cout << func(5) << endl;
    // return 0;
}

int sum(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n + sum(n-1);
    }
}

int fibSum(int n) {
    if (n == 2){
        return 1;
    } else if (n == 1){
        return 0;
    } else {
        return fibSum(n-1)+fibSum(n-2);
    }
}

long long int betterFib(int n) {
    if (lookUp[n] == -1) {
        lookUp[n] = betterFib(n-1) + betterFib(n-2);
    }
    return lookUp[n];
}

long long int fibonacci(long long int num, long long int *memo) {
    //if not in memo table, compute it
    if (memo[num] == -1) {
        //compute it
        memo[num] = fibonacci(num-1, memo) + fibonacci(num-2, memo);
    }
    return memo[num];
}


int func(int x){
if (x == 0)
    return 2;
else if (x == 1)
    return 3;
else {
    return (func(x-1)+ func(x-2));
}
}
/* answers to task 3:

*/
