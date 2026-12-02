#include <stdio.h>

typedef struct
{
    int real;
    int imag;
} complex;

complex sum(complex n1, complex n2)
{
    complex n3;

    n3.real = n1.real + n2.real;
    n3.imag = n1.imag + n2.imag;

    return n3;
}

int main()
{
    complex a, b, c;

    printf("Enter first complex number:\n");
    scanf("%d %d", &a.real, &a.imag);

    printf("Enter second complex number:\n");
    scanf("%d %d", &b.real, &b.imag);

    c = sum(a, b);

    printf("Sum of two complex numbers = %d + i%d",
           c.real, c.imag);

    return 0;
}