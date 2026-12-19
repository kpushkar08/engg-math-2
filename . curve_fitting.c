#include <stdio.h>

void linear_least_squares(double x[], double y[], int n, double *m, double *c) {
    double sum_x = 0.0, sum_y = 0.0, sum_xy = 0.0, sum_x2 = 0.0;
    for (int i = 0; i < n; ++i) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
    }
    *m = (n * sum_xy - sum_x * sum_y) / (n * sum_x2 - sum_x * sum_x);
    *c = (sum_y - (*m) * sum_x) / n;
}

int main(void) {
    double x[] = {1.0, 2.0, 3.0, 4.0, 5.0};
    double y[] = {2.1, 3.9, 6.2, 8.0, 9.8};
    double m, c;
    linear_least_squares(x, y, 5, &m, &c);
    printf("Best-fit line: y = %.4fx + %.4f\n", m, c);
    return 0;
}
