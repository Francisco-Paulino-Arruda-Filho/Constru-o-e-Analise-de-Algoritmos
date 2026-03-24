#include <iostream>
using namespace std;

struct Matrix {
    long long a, b, c, d; 
};

Matrix multiply(Matrix m1, Matrix m2) {
    return {
        m1.a * m2.a + m1.b * m2.c,
        m1.a * m2.b + m1.b * m2.d,
        m1.c * m2.a + m1.d * m2.c,
        m1.c * m2.b + m1.d * m2.d
    };
}

Matrix power(Matrix base, int n) {
    if (n == 1) return base;

    Matrix half = power(base, n / 2);

    if (n % 2 == 0)
        return multiply(half, half);
    else
        return multiply(multiply(half, half), base);
}

long long fibonacci(int n) {
    if (n == 0) return 0;

    Matrix base = {0, 1, 1, 1};

    Matrix result = power(base, n - 1);

    return result.b; 
}

int main() {
    int n;
    cout << "Digite n: ";
    cin >> n;

    cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;

    return 0;
}