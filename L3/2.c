#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{

    double x,y,z;
    printf("x = ");
    scanf("%lf", &x);
    printf("y = ");
    scanf("%lf", &y);

    z = pow(x, y);

    printf("z = x^y = %.3lf\n", z);

    return 0;
}
