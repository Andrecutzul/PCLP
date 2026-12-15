#include <stdio.h>
#include <stdlib.h>
#include <math.h>

long long evalueaza_polinom(int n, int a[], long long x)
{
    long long rezultat = a[0];
    for (int i = 1; i <= n; i++)
    {
        rezultat = rezultat * x + a[i];
    }
    return rezultat;
}

int main()
{
    int n;
    scanf("%d", &n)
    int a[105];
    for (int i = 0; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }

    int p0 = a[n];

    if (p0 == 0)
    {
        printf("Termenul liber p0 trebuie sa fie nenul conform cerintei.\n");
        return 0;
    }

    int divizori[2005];
    int nr_divizori = 0;

    int lim = abs(p0);
    for (int i = 1; i <= lim; i++)
    {
        if (lim % i == 0)
        {
            divizori[nr_divizori++] = i;
            divizori[nr_divizori++] = -i;
        }
    }

    int radacini[105];
    int nr_radacini = 0;

    for (int i = 0; i < nr_divizori; i++)
    {
        long long d = divizori[i];
        if (evalueaza_polinom(n, a, d) == 0)
        {
            radacini[nr_radacini++] = (int)d;
        }
    }

    for (int i = 0; i < nr_radacini - 1; i++)
    {
        for (int j = i + 1; j < nr_radacini; j++)
        {
            if (radacini[i] > radacini[j])
            {
                int temp = radacini[i];
                radacini[i] = radacini[j];
                radacini[j] = temp;
            }
        }
    }

    if (nr_radacini == 0)
    {
        printf("Polinomul nu are radacini intregi.\n");
    }
    else
    {
        printf("Radacinile intregi ale polinomului sunt: ");
        for (int i = 0; i < nr_radacini; i++)
        {
            printf("%d ", radacini[i]);
        }
    }

    return 0;
}
