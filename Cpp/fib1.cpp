#include <iostream>
#include <vector>
using namespace std;

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    cout << "Enter the Fibonacci index: ";
    cin >> n;

    cout << "Iterative: " << fib(n) << endl;
    return 0;
}