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

void swap(student x, student y)
{
    student a;
    strcpy(a.nume, x.nume);
    a.n.zi=x.n.zi;
    a.n.luna=x.n.luna;
    a.n.an=x.n.an;
    strcpy(a.a.str,x.a.str);
    a.a.nr=x.a.nr;
    strcpy(a.a.csbl,x.a.csbl);
    a.a.bl=x.a.bl;
    strcpy(x.nume , y.nume);
    x.n.zi=y.n.zi;
    x.n.luna=y.n.luna;
    x.n.an=y.n.an;
    strcpy(x.a.str,y.a.str);
    x.a.nr=y.a.nr;
    strcpy(x.a.csbl,y.a.csbl);
    x.a.bl=y.a.bl;
    strcpy(y.nume , a.nume);
    y.n.zi=a.n.zi;
    y.n.luna=a.n.luna;
    y.n.an=a.n.an;
    strcpy(y.a.str,a.a.str);
    y.a.nr=a.a.nr;
    strcpy(y.a.csbl,a.a.csbl);
    y.a.bl=a.a.bl;
}

void citire(student x[31])
{
    scanf("%d", &n);
    for(int i=1; i<=n; i++)
    {
        scanf("%s%d%d%d%s%d%s", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.nr, &x[i].a.csbl);
        if(strstr(x[i].a.csbl, "bl"))
            scanf("%c", &x[i].a.bl);
    }
}

void aranjare(student x[31])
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

void afisare(student x[31])
{
    for(int i=1; i<=n; i++)
        printf("\n %s %d %d %d %s %d %s \n", x[i].nume, x[i].n.zi, x[i].n.luna, x[i].n.an, x[i].a.str, x[i].a.nr, x[i].a.csbl);
}

int main()
{


    int i = 1;
    //scanf("%s%d%d%d%s%d%s", &x[i].nume, &x[i].n.zi, &x[i].n.luna, &x[i].n.an, &x[i].a.str, &x[i].a.nr, &x[i].a.csbl);
    //printf("%s %d %d %d %s %d %s", x[i].nume, x[i].n.zi, x[i].n.luna, x[i].n.an, x[i].a.str, x[i].a.nr, x[i].a.csbl);
    citire(x);
    aranjare(x);
    afisare(x);

    return 0;
}
