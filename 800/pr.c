#include <stdio.h>

int main()
{
    double a, b;
    scanf("%lf %lf", &a, &b);

    double c = a * b * 1/2;

    printf("%.4f\n", c);

    return 0;
}