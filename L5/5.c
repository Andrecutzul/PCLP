#include <stdio.h>

#define MAX 10

void adunare(int n, float A[MAX][MAX], float B[MAX][MAX], float R[MAX][MAX])
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            R[i][j] = A[i][j] + B[i][j];
}

void inmultire_scalar(int n, float c, float A[MAX][MAX], float R[MAX][MAX])
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            R[i][j] = c * A[i][j];
}

void inmultire(int n, float A[MAX][MAX], float B[MAX][MAX], float R[MAX][MAX])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            R[i][j] = 0;
            for (int k = 0; k < n; k++)
            {
                R[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

void scadere(int n, float A[MAX][MAX], float B[MAX][MAX], float R[MAX][MAX])
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            R[i][j] = A[i][j] - B[i][j];
}

void afisare(int n, float A[MAX][MAX])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%7.2f ", A[i][j]);
        printf("\n");
    }
}

int main()
{
    int n = 2;
    float B[MAX][MAX] = {{1, 2}, {3, 4}};
    float C[MAX][MAX] = {{2, 0}, {1, 2}};

    float BC[MAX][MAX], BplusC[MAX][MAX], doiBplusC[MAX][MAX], A[MAX][MAX];

    inmultire(n, B, C, BC);
    adunare(n, B, C, BplusC);
    inmultire_scalar(n, 2, BplusC, doiBplusC);
    scadere(n, BC, doiBplusC, A);

    printf("Matricea rezulta A:\n");
    afisare(n, A);

    return 0;
}
