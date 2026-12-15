#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int nr_zi(int z, int l, int a)
{
    int k;
    if(a%4 != 0)
        int zile[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    else
        int zile[13] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    for(int i = 0; i<l; i++)
    {
        k = zile[i]+zile[i+1];
    }
    k=k-(zile[l]-z);
    return k;
}

int zile_ramase(int z, int l, int a);
{
    if(a%4 != 0)
        return 365 - nr_zi(z, l, a);
    else
        return 366 - nr_zi(z, l, a);
}

int main()
{
    int z, l, a;
    scanf("%d%d%d", &z,&l,&a)
    printf("Ziua din an:%d \n", nr_zi(z, l, a));
    printf("Zile ramase in an:%d ", zile_ramase(int z, int l, int a));

    return 0;
}
