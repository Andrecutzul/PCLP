#include <stdio.h>
#include <string.h>

void stergeSubsir(char *sir, int poz, int lungime)
{
    int len = strlen(sir);
    if (poz < 0 || poz >= len || lungime <= 0) return;

    if (poz + lungime >= len)
    {
        sir[poz] = '\0';
    }
    else
    {
        strcpy(sir + poz, sir + poz + lungime);
    }
}

int main()
{
    char sir[100] = "Siruri de caractere in C";

    stergeSubsir(sir, 6, 13);
    printf("Dupa stergere: '%s'\n", sir);

    return 0;
}
