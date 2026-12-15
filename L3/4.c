#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    double grade, rad;

    printf("Unghiul (in grade): ");
    scanf("%lf", &grade);

    rad = grade * M_PI / 180.0;

    printf("sin(%.2lf) = %lf\n", grade, sin(rad));
    printf("cos(%.2lf) = %lf\n", grade, cos(rad));

    if (fabs(cos(rad)) < 1e-10)
        printf("tan(%.2lf) nu este definita\n", grade);
    else
        printf("tan(%.2lf) = %lf\n", grade, tan(rad));

    return 0;
}
