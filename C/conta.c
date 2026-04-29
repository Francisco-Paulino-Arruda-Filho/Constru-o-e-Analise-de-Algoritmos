#include <stdio.h>
#include <math.h>

double conta2(double a, double b, double c, double d) {
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
    double result1 = pow(b, c);
    double result2 = pow(a, result1);
    return fmod(result2, d);
}

double conta(double a, double b, double c, double d, double e) {
    scanf("%lf %lf %lf %lf %lf", &a, &b, &c, &d, &e);
    double result1 = pow(a, c);
    double result2 = pow(b, d);
    return (result1 - result2) / e;
}

int main() {
    long int x = pow(2, 126);
    printf("%ld\n", x % 127);
}
// 3072
// 9648 