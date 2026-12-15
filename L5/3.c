#include <stdio.h>
#include <stdbool.h>

typedef struct
{
    int x, y;
} Pereche;

bool exista_in_M(int M[], int size, int val)
{
    for (int i = 0; i < size; i++)
        if (M[i] == val) return true;
    return false;
}

bool exista_in_R(Pereche R[], int n, int x, int y)
{
    for (int i = 0; i < n; i++)
        if (R[i].x == x && R[i].y == y) return true;
    return false;
}

int main()
{
    int n, M[200], dimM = 0;
    Pereche R[100];

    printf("Numarul de perechi n = ");
    scanf("%d", &n);

    printf("Introduceti perechile (x y):\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &R[i].x, &R[i].y);
        if (!exista_in_M(M, dimM, R[i].x)) M[dimM++] = R[i].x;
        if (!exista_in_M(M, dimM, R[i].y)) M[dimM++] = R[i].y;
    }

    printf("Multimea M: { ");
    for (int i = 0; i < dimM; i++) printf("%d ", M[i]);
    printf("}\n");

    bool refl = true, sim = true, tranz = true;

    // Reflexivitate
    for (int i = 0; i < dimM; i++)
        if (!exista_in_R(R, n, M[i], M[i])) refl = false;

    // Simetrie
    for (int i = 0; i < n; i++)
        if (!exista_in_R(R, n, R[i].y, R[i].x)) sim = false;

    // Tranzitivitate
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (R[i].y == R[j].x && !exista_in_R(R, n, R[i].x, R[j].y))
            {
                tranz = false;
            }
        }
    }

    printf("Reflexiva: %s\nSimetrica: %s\nTranzitiva: %s\n",
           refl ? "DA" : "NU", sim ? "DA" : "NU", tranz ? "DA" : "NU");

    if (refl && sim && tranz) printf("Este o relatie de ECHIVALENTA.\n");
    else printf("NU este o relatie de echivalenta.\n");

    return 0;
}
