#include <stdio.h>
#include "multime.h"

void init_multime(Multime *m) {
    m->dim = 0;
}

int contine(Multime m, int elem) {
    for (int i = 0; i < m.dim; i++) {
        if (m.date[i] == elem) return 1;
    }
    return 0;
}

int adauga(Multime *m, int elem) {
    if (contine(*m, elem)) return 0;
    if (m->dim < MAX_EL) {
        m->date[m->dim++] = elem;
        return 1;
    }
    return 0;
}

void afisare_multime(Multime m, const char *nume) {
    printf("%s = { ", nume);
    for (int i = 0; i < m.dim; i++) {
        printf("%d ", m.date[i]);
    }
    printf("}\n");
}

Multime reuniune(Multime a, Multime b) {
    Multime rez = a;
    for (int i = 0; i < b.dim; i++) {
        adauga(&rez, b.date[i]);
    }
    return rez;
}

Multime intersectie(Multime a, Multime b) {
    Multime rez;
    init_multime(&rez);
    for (int i = 0; i < a.dim; i++) {
        if (contine(b, a.date[i])) {
            adauga(&rez, a.date[i]);
        }
    }
    return rez;
}

Multime diferenta(Multime a, Multime b) {
    Multime rez;
    init_multime(&rez);
    for (int i = 0; i < a.dim; i++) {
        if (!contine(b, a.date[i])) {
            adauga(&rez, a.date[i]);
        }
    }
    return rez;
}
