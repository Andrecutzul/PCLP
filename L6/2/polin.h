#ifndef POLINOM_H
#define POLINOM_H

#define MAX_GRAD 50

typedef struct {
    int grad;
    double coef[MAX_GRAD + 1];
} Polinom;

void citire_polinom(Polinom *p, const char *nume);
void afisare_polinom(Polinom p, const char *nume);
Polinom adunare(Polinom p1, Polinom p2);
Polinom scadere(Polinom p1, Polinom p2);
Polinom inmultire(Polinom p1, Polinom p2);
Polinom inmultire_scalar(Polinom p, double scalar);
void impartire(Polinom p1, Polinom p2, Polinom *cat, Polinom *rest);
Polinom cmmdc(Polinom p1, Polinom p2);
Polinom cmmmc(Polinom p1, Polinom p2);

#endif
