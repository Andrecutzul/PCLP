#include <stdio.h>
#include "3.h"

int main() {
    Multime A, B;
    init_multime(&A);
    init_multime(&B);

    adauga(&A, 1); adauga(&A, 2); adauga(&A, 3); adauga(&A, 4);
    adauga(&B, 3); adauga(&B, 4); adauga(&B, 5); adauga(&B, 6);

    afisare_multime(A, "A");
    afisare_multime(B, "B");

    afisare_multime(reuniune(A, B), "A U B");
    afisare_multime(intersectie(A, B), "A i B");
    afisare_multime(diferenta(A, B), "A \\ B")

    return 0;
}
