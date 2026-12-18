#include <math.h>
#include <stdio.h>

double f(double x) { return sin(x); }

double trapezoidal(double (*func)(double), double a, double b, int n) {
    double h = (b - a) / n;
    double sum = 0.5 * (func(a) + func(b));
    for (int i = 1; i < n; ++i) sum += func(a + i * h);
    return h * sum;
}

double simpsons_one_third(double (*func)(double), double a, double b, int n) {
    if (n % 2 != 0) n++;
    double h = (b - a) / n;
    double sum = func(a) + func(b);
    for (int i = 1; i < n; ++i) {
        sum += (i % 2 == 0 ? 2.0 : 4.0) * func(a + i * h);
    }
    return (h / 3.0) * sum;
}

int main(void) {
    double pi = 3.141592653589793;
    printf("Trapezoidal [0, pi]: %.6f\n", trapezoidal(f, 0.0, pi, 100));
    printf("Simpson 1/3 [0, pi]: %.6f\n", simpsons_one_third(f, 0.0, pi, 100));
    return 0;
}
