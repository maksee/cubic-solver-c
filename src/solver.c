#include <stdio.h>
#include <math.h>
#include "solver.h"
#include "complex_utils.h"

void solve_cubic(double a, double b, double c, double d, Complex roots[3]) {
    // Normalize coefficients
    double f = ((3.0 * b / a) - ((b * b) / (a * a))) / 3.0;
    double g = ((2.0 * b * b * b) / (a * a * a) - (9.0 * b * c) / (a * a) + (27.0 * d / a)) / 27.0;
    double h = (g * g / 4.0) + (f * f * f / 27.0);

    if (h > 0) {
        // One real root and two complex roots
        double r = -(g / 2.0) + sqrt(h);
        double s = pow(r, 1.0 / 3.0);
        r = -(g / 2.0) - sqrt(h);
        double t = pow(r, 1.0 / 3.0);

        roots[0].real = (s + t) - (b / (3.0 * a));
        roots[0].imag = 0;

        roots[1].real = -(s + t) / 2 - (b / (3.0 * a));
        roots[1].imag = sqrt(3) * (s - t) / 2;

        roots[2].real = roots[1].real;
        roots[2].imag = -sqrt(3) * (s - t) / 2;
    } else if (h == 0) {
        // All roots real and at least two are equal
        double r = -(g / 2.0);
        double s = pow(r, 1.0 / 3.0);

        roots[0].real = 2 * s - (b / (3.0 * a));
        roots[0].imag = 0;

        roots[1].real = -s - (b / (3.0 * a));
        roots[1].imag = 0;

        roots[2].real = roots[1].real;
        roots[2].imag = 0;
    } else {
        // All roots are real and unequal
        double i = sqrt((g * g / 4.0) - h);
        double j = pow(i, 1.0 / 3.0);
        double k = acos(-(g / (2.0 * i)));
        double l = -j;
        double m = cos(k / 3.0);
        double n = sqrt(3) * sin(k / 3.0);
        double p = -(b / (3.0 * a));

        roots[0].real = 2 * j * cos(k / 3.0) - p;
        roots[0].imag = 0;

        roots[1].real = l * (m + n) + p;
        roots[1].imag = 0;

        roots[2].real = l * (m - n) + p;
        roots[2].imag = 0;
    }
}