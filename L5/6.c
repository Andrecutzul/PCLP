#include <stdio.h>

typedef struct
{
    int l, c;
    double val;
} ElementRar;

typedef struct
{
    int nr_l, nr_c, nr_elem;
    ElementRar elem[100];
} MatriceRara;

void aduna_rare(MatriceRara A, MatriceRara B, MatriceRara *R)
{
    R->nr_l = A.nr_l;
    R->nr_c = A.nr_c;
    R->nr_elem = 0;

    int i = 0, j = 0;
    while (i < A.nr_elem || j < B.nr_elem)
    {
        if (i < A.nr_elem && (j >= B.nr_elem || A.elem[i].l < B.elem[j].l || (A.elem[i].l == B.elem[j].l && A.elem[i].c < B.elem[j].c)))
        {
            R->elem[R->nr_elem++] = A.elem[i++];
        }
        else
            if (j < B.nr_elem && (i >= A.nr_elem || B.elem[j].l < A.elem[i].l || (B.elem[j].l == A.elem[i].l && B.elem[j].c < A.elem[i].c)))
            {
            R->elem[R->nr_elem++] = B.elem[j++];
            }
            else
            {
                double suma = A.elem[i].val + B.elem[j].val;
                if (suma != 0)
                {
                    R->elem[R->nr_elem].l = A.elem[i].l;
                    R->elem[R->nr_elem].c = A.elem[i].c;
                    R->elem[R->nr_elem++].val = suma;
                }
            i++; j++;
            }
    }
}

int main()
{
    MatriceRara A = {3, 3, 2, {{0, 0, 5}, {1, 2, 3}}};
    MatriceRara B = {3, 3, 2, {{0, 0, 2}, {2, 1, 4}}};
    MatriceRara R;

    aduna_rare(A, B, &R);

    printf("Suma matricelor rare (elemente nenule):\n");
    for (int i = 0; i < R.nr_elem; i++) {
        printf("A[%d][%d] = %.2f\n", R.elem[i].l, R.elem[i].c, R.elem[i].val);
    }
    return 0;
}
