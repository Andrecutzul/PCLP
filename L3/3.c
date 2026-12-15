#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int a, b;
    scanf("%d%d", &a,&b);

    printf("Impartire intreaga: %d / %d = %d\n", a, b, a / b);
    printf("Restul impartirii:  %d %% %d = %d\n", a, b, a % b);
    printf("Impartire reala:    %d / %d = %.3f\n", a, b, (double)a / b);

    return 0;
}
