#include<stdio.h>
#include<string.h>

int n;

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
student x[31];

void swap(student *x, student *y)
{
    student a =*x;
    *x=*y;
    *y=a;

}

void citire()
{
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
    {
        scanf("%s%d%d%d%s%d%s", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.nr, &x[i].a.csbl);
        if(strstr(x[i].a.csbl, "bl"))
            scanf("%c", &x[i].a.bl);
    }
}

void aranjare()
{
    for(int i = 1; i<n; i++)
    {
        for(int j=i+1; j<=n; j++)
        if(strcmp(x[i].nume, x[j].nume)>0)
            {
                swap(&x[i], &x[j]);
            }
    }
}

void afisare()
{
    for(int i=1; i<=n; i++)
        printf("\n %s %d %d %d %s %d %s \n", x[i].nume, x[i].n.zi, x[i].n.luna, x[i].n.an, x[i].a.str, x[i].a.nr, x[i].a.csbl);
}

int main()
{


    int i = 1;
    //scanf("%s%d%d%d%s%d%s", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.nr, &x[i].a.csbl);
    //printf("%s %d %d %d %s %d %s", x[i].nume, x[i].n.zi, x[i].n.luna, x[i].n.an, x[i].a.str, x[i].a.nr, x[i].a.csbl);
    citire();
    //aranjare();
    swap(&x[1], &x[2]);
    //scanf("%s%d%d%d%s%d%s", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.nr, &x[i].a.csbl);
    printf("%s %d %d %d %s %d %s", x[i].nume, x[i].n.zi, x[i].n.luna, x[i].n.an, x[i].a.str, x[i].a.nr, x[i].a.csbl);
    //afisare();

    return 0;
}
