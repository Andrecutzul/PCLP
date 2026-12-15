#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    char sir[100], maxLung[100], maxAlfanum[100];

    printf("Introduceti numarul de siruri n: ");
    scanf("%d", &n);
    getchar();

    if (n <= 0) return 0;

    printf("Sirul 1: ");
    fgets(sir, sizeof(sir), stdin);
    sir[strcspn(sir, "\n")] = '\0';

    strcpy(maxLung, sir);
    strcpy(maxAlfanum, sir);

    for (int i = 1; i < n; i++)
     {
        printf("Sirul %d: ", i + 1);
        fgets(sir, sizeof(sir), stdin);
        sir[strcspn(sir, "\n")] = '\0';

        if (strlen(sir) > strlen(maxLung))
        {
            strcpy(maxLung, sir);
        }
        if (strcmp(sir, maxAlfanum) > 0)
        {
            strcpy(maxAlfanum, sir);
        }
    }

    printf("\nCel mai lung sir: %s (lungime %zu)\n", maxLung, strlen(maxLung));
    printf("Cel mai mare sir alfanumeric: %s\n", maxAlfanum);

    return 0;
}
