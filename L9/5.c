#include <stdio.h>
#include <string.h>

int cautaSubsir(const char *sir, const char *subsir)
{
    char *p = strstr(sir, subsir);
    if (p != NULL)
    {
        return p - sir;
    }
    return -1;
}

int main()
{
    char text[] = "Analiza sirurilor de caractere";
    char cautat[] = "sirurilor";

    int poz = cautaSubsir(text, cautat);
    if (poz != -1)
        printf("Subsirul apare prima data la pozitia: %d\n", poz);
    else
        printf("Subsirul nu a fost gasit.\n");

    return 0;
}
