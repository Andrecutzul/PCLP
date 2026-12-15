#include<stdio.h>
#include<math.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 10

void citire_matrice(int *mat, int linii, int coloane)
{
    int i, j;
    for (i = 0; i < linii; i++)
    {
        for (j = 0; j < coloane; j++)
        {
            printf("mat[%d][%d] = ", i,j);
            scanf("%d", (mat + i * MAX + j));
        }
    }
}

void afisare_matrice(int *mat, int linii, int coloane)
{
    int i, j;
    for (i = 0; i < linii; i++)
    {
        for (j = 0; j < coloane; j++)
        {
            printf("%d ", *(mat + i * coloane + j));
        }
        printf("\n");
    }
}

void inmultire_matrice(int *a, int *b, int *c, int m, int n, int p) {
    int i, j, k;
    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            *(c + i * MAX + j) = 0;
            for (k = 0; k < n; k++) {
                *(c + i * MAX + j) += (*(a + i * MAX + k)) * (*(b + k * MAX + j));
            }
        }
    }
}

int main()
{
    int m, n, p, A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    scanf("%d", &m);
    scanf("%d", &n);
    scanf("%d", &p);

    printf("Citirea primei matrice:\n");
    citire_matrice(&A[0][0], m, n);

    printf("Citirea celei de-a doua matrice:\n");
    citire_matrice(&B[0][0], n, p);

    inmultire_matrice(&A[0][0], &B[0][0], &C[0][0], m, n, p);

    printf("Matricea rezultata in urma inmultirii:\n");
    afisare_matrice(&C[0][0], m, p);

    return 0;
}
