#include <stdio.h>
#include<conio.h>
int main()
{
    int x, y;
    printf("x= ");
    scanf("%f", &x);
    printf("\n");
    printf("y= ");
    scanf("%f", &y);
    printf("\n");
    printf(" x+y = %.3f", x+y);
    printf(" x-y = %.3f", x-y);
    printf(" x*y = %.3f", x*y);
    printf(" x/y = %.3f", x/y);

    return 0;
}
