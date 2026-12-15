#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    double x, y, r, theta;

    printf("x = "");
    scanf("%lf", &x);
    printf("y = "");
    scanf("%lf", &y);

    r = sqrt(x  x + y  y);
    theta = atan2(y, x);

    printf("Coordonate polare:\n");
    printf("r = %lf\n", r);
    printf("theta = %lf radiani\n", theta);
    printf("theta = %lf grade\n", theta * 180.0 / M_PI);

    return 0;
}
