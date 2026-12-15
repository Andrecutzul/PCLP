#include<stdio.h>
#include<string.h>



typedef struct
{
    int zi;
    int luna;
    int an;
}data;

typedef struct
{
    char str[51];
    char csbl[3];
    int nr;
    char bl;
}adresa;

typedef struct
{
    char nume[50];
    data n;
    adresa a;
}student;

void swap(student x, student y)
{
    student a;
    a = x;
    x = y;
    y = x;
}

void citire(int n, student x[31])
{
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
    {
        scanf("%s%d%d%d%s%s%d", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.csbl, &x[i].a.nr);
        scanf("%s", &x[i].a.csbl);
        if(strcmp(x[i].a.csbl,"bl") == 0)
            scanf("%s", &x[i].a.bl);
    }
}

void aranjare(int n, student x[31])
{
    for(int i = 1; i<n; i++)
    {
        for(int j=i+1; j<=n; j++)
        if(strcmp(x[i].nume, x[j].nume)<0)
            {
                swap(x[i], x[j]);
            }
    }
}

void afisare(int n, student x[31])
{
    for(int i=1; i<=n; i++)
        printf("%s\n", x[i].nume);
}

int main()
{
    int n;
    student x[31];

    citire(n, x);
    //aranjare(n, x);
    afisare(n, x);

    return 0;
}
