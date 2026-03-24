#include <stdio.h>

int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int fib_itr(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 0;
    if (n == 2) return 1;

    int vetor[n];
    vetor[0] = 0;
    vetor[1] = 1;
    int i = 2;

    for(; i < n; i++) {
        vetor[i] = vetor[i-1] + vetor[i-2];
    }

    return vetor[i-1];
}

int main() {
    int n;
    printf("Enter the Fibonacci index: ");
    scanf("%d", &n);

    printf("Iterative: %d", fib_itr(n));
    return 0;
}