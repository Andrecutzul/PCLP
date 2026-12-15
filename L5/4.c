#include <stdio.h>
#include <string.h>

void inverseaza(char *s)
{
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++)
    {
        char aux = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = aux;
    }
}

void aduna(char a[], char b[], char rez[])
{
    int i = strlen(a) - 1, j = strlen(b) - 1, k = 0, transport = 0;
    while (i >= 0 || j >= 0 || transport)
    {
        int v1 = (i >= 0) ? a[i--] - '0' : 0;
        int v2 = (j >= 0) ? b[j--] - '0' : 0;
        int suma = v1 + v2 + transport;
        rez[k++] = (suma % 10) + '0';
        transport = suma / 10;
    }
    rez[k] = '\0';
    inverseaza(rez);
}

int main()
{
    char num1[1000], num2[1000], rez[1001];
    printf("Numar 1: "); scanf("%s", num1);
    printf("Numar 2: "); scanf("%s", num2);

    aduna(num1, num2, rez);
    printf("Suma = %s\n", rez);

    return 0;
}
