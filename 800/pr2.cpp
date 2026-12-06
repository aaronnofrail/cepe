#include <stdio.h>

int main()
{
    double a;
    scanf("%lf", &a);
    double b = 9.0 / 5.0;

    double c = a * b + 32;

    printf("%.4f\n", c);

    return 0;
}