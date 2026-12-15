#include<stdio.h>

int suma_div(int n)
{
    int s=0;
    for(int i = 1; i<=n; i++)
        if(n%i == 0 && i!=n)
            s+=i;
    return s;
}

int main()
{
    int n;
    scanf("%d", &n);
    if(n == suma_div(n))
        printf("Numarul este perfect");
    else
        printf("Numarul nu este perfect");

    return 0;
}
