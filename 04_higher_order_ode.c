#include <stdio.h>

double dydx(double x, double y) { return x + y; }

double heuns_method(double (*f)(double, double), double x0, double y0, double h, int steps) {
    double x = x0, y = y0;
    for (int i = 0; i < steps; ++i) {
        double k1 = f(x, y);
        double y_predict = y + h * k1;
        double k2 = f(x + h, y_predict);
        y += 0.5 * h * (k1 + k2);
        x += h;
    }
    return y;
}

int main(void) {
    printf("Heun's method (x=0.2): %.6f\n", heuns_method(dydx, 0.0, 1.0, 0.1, 2));
    return 0;
}
