#ifndef COMPLEX_UTILS_H
#define COMPLEX_UTILS_H

typedef struct {
    double real;
    double imag;
} Complex;

Complex add(Complex a, Complex b);
Complex subtract(Complex a, Complex b);
Complex multiply(Complex a, Complex b);
void print_complex(Complex c);

#endif // COMPLEX_UTILS_H