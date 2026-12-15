#ifndef MULTIME_H
#define MULTIME_H

#define MAX_EL 100

typedef struct {
    int date[MAX_EL];
    int dim;
} Multime;

void init_multime(Multime *m);
int contine(Multime m, int elem);
int adauga(Multime *m, int elem);
void afisare_multime(Multime m, const char *nume);

Multime reuniune(Multime a, Multime b);
Multime intersectie(Multime a, Multime b);
Multime diferenta(Multime a, Multime b);

#endif
