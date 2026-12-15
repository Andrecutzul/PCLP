#include <stdio.h>
#include "polinom.h"

int main() {
    Polinom p1, p2;
    citire_polinom(&p1, "P1");
    citire_polinom(&p2, "P2");

    afisare_polinom(p1, "P1");
    afisare_polinom(p2, "P2");

    Polinom d = cmmdc(p1, p2);
    afisare_polinom(d, "CMMDC");

    Polinom m = cmmmc(p1, p2);
    afisare_polinom(m, "CMMMC");

    return 0;
}
