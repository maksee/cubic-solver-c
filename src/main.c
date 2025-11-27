#include <stdio.h>
#include <stdlib.h>
#include "solver.h"

int main() {
    double a, b, c, d;
    
    printf("Enter coefficients for the cubic equation (ax^3 + bx^2 + cx + d = 0):\n");
    printf("a: ");
    scanf("%lf", &a);
    printf("b: ");
    scanf("%lf", &b);
    printf("c: ");
    scanf("%lf", &c);
    printf("d: ");
    scanf("%lf", &d);

    Complex roots[3];
    int numRoots = solveCubic(a, b, c, d, roots);

    printf("The solutions are:\n");
    for (int i = 0; i < numRoots; i++) {
        printf("Root %d: %.2f + %.2fi\n", i + 1, roots[i].real, roots[i].imaginary);
    }

    return 0;
}