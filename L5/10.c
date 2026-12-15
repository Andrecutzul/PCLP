#include<stdio.h>

int nr_ban(int n)
{
    int k=0;
    while(n>=500)
    {
        n -= 500;
        k+=1;
    }
    while(n>=200)
    {
        n -= 200;
        k +=1;
    }
    while(n>=100)
    {
        n -= 100;
        k +=1;
    }
    while(n>=50)
    {
        n -= 50;
        k +=1;
    }
    while(n>=20)
    {
        n -= 20;
        k +=1;
    }

    while(n>=10)
    {
        n -= 10;
        k +=1;
    }
    while(n>=5)
    {
        n -= 5;
        k +=1;
    }
    while(n>=1)
    {
        n -= 1;
        k +=1;
    }

    return k;
}

int main()
{
    int n;
    scanf("%d", &n);
    printf("%d", nr_ban(n));
}
