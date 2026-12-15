#include <stdio.h>
#include <string.h>
#define MX 100

void inserare(const char *sursa, char *dest, int poz)
{
    if(poz<0)
    {
        printf("Pozitie invalida!");
    }
    else
    {
        char temp[MX];
        strcpy(temp, dest+poz);
        strcpy(dest+poz, sursa);
        strcat(dest, temp);
    }

}

int main()
{
    char dest[MX] = "Limbajul este puternic.";
    char sursa[] = "C ";

    inserare(dest, sursa, 9);
    printf("Rezultat inserare: %s\n", dest);

    return 0;
}
