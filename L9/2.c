#include <stdio.h>
#include <string.h>
#define MX 100

void extrageSubsir(const char *sursa, char *dest, int poz, int lungime)
{
    int len = strlen(sursa);
    if (poz < 0 || poz >= len || lungime <= 0) {
        dest[0] = '\0';
        return;
    }
    strncpy(dest, sursa + poz, lungime);
    dest[lungime] = '\0';
}

int main()
{
    char sursa[] = "Programare in limbajul C";
    char subsir[MX];

    extrageSubsir(sursa, subsir, 14, 8);
    printf("Subsir extras: '%s'\n", subsir);

    return 0;
}
