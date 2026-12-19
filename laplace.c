#include <math.h>
#include <stdio.h>

double f(double t) {
    return t * t;
}

double laplace_transform(double (*func)(double), double s, double t_max, int n) {
    if (n % 2 != 0) n++;
    double h = t_max / n;
    double sum = exp(-s * 0.0) * func(0.0) + exp(-s * t_max) * func(t_max);

    for (int i = 1; i < n; ++i) {
        double t = i * h;
        double val = exp(-s * t) * func(t);
        sum += (i % 2 == 0 ? 2.0 : 4.0) * val;
    }
    return (h / 3.0) * sum;
}

int main(void) {
    double s = 2.0;
    double approx = laplace_transform(f, s, 20.0, 1000);
    double exact = 2.0 / (s * s * s);

    printf("L{t^2} at s = %.1f\n", s);
    printf("Numerical: %.6f\n", approx);
    printf("Exact:     %.6f\n", exact);
    return 0;
}
