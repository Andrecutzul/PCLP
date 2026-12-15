#include <stdio.h>
#include <math.h>
#include "polinom.h"

#define EPS 1e-7

static void curata_grad(Polinom *p) {
    while (p->grad > 0 && fabs(p->coef[p->grad]) < EPS) {
        p->coef[p->grad] = 0;
        p->grad--;
    }
    if (p->grad == 0 && fabs(p->coef[0]) < EPS) {
        p->coef[0] = 0;
    }
}

void citire_polinom(Polinom *p, const char *nume) {
    printf("Gradul polinomului %s: ", nume);
    scanf("%d", &p->grad);
    for (int i = p->grad; i >= 0; i--) {
        printf("%s[%d] = ", nume, i);
        scanf("%lf", &p->coef[i]);
    }
    curata_grad(p);
}

void afisare_polinom(Polinom p, const char *nume) {
    printf("%s(X) = ", nume);
    int pusa = 0;
    for (int i = p.grad; i >= 0; i--) {
        if (fabs(p.coef[i]) > EPS || p.grad == 0) {
            if (pusa && p.coef[i] > 0) printf(" + ");
            else if (p.coef[i] < 0) printf(" - ");

            double val = fabs(p.coef[i]);
            if (i == 0 || fabs(val - 1.0) > EPS) printf("%.2f", val);
            if (i > 0) printf("X");
            if (i > 1) printf("^%d", i);
            pusa = 1;
        }
    }
    if (!pusa) printf("0");
    printf("\n");
}

Polinom adunare(Polinom p1, Polinom p2) {
    Polinom rez;
    rez.grad = (p1.grad > p2.grad) ? p1.grad : p2.grad;
    for (int i = 0; i <= rez.grad; i++) {
        double c1 = (i <= p1.grad) ? p1.coef[i] : 0;
        double c2 = (i <= p2.grad) ? p2.coef[i] : 0;
        rez.coef[i] = c1 + c2;
    }
    curata_grad(&rez);
    return rez;
}

Polinom scadere(Polinom p1, Polinom p2) {
    Polinom rez;
    rez.grad = (p1.grad > p2.grad) ? p1.grad : p2.grad;
    for (int i = 0; i <= rez.grad; i++) {
        double c1 = (i <= p1.grad) ? p1.coef[i] : 0;
        double c2 = (i <= p2.grad) ? p2.coef[i] : 0;
        rez.coef[i] = c1 - c2;
    }
    curata_grad(&rez);
    return rez;
}

Polinom inmultire(Polinom p1, Polinom p2) {
    Polinom rez = {0};
    rez.grad = p1.grad + p2.grad;
    for (int i = 0; i <= p1.grad; i++) {
        for (int j = 0; j <= p2.grad; j++) {
            rez.coef[i + j] += p1.coef[i] * p2.coef[j];
        }
    }
    curata_grad(&rez);
    return rez;
}

Polinom inmultire_scalar(Polinom p, double scalar) {
    Polinom rez = p;
    for (int i = 0; i <= rez.grad; i++) {
        rez.coef[i] *= scalar;
    }
    curata_grad(&rez);
    return rez;
}

void impartire(Polinom p1, Polinom p2, Polinom *cat, Polinom *rest) {
    *rest = p1;
    cat->grad = (p1.grad >= p2.grad) ? (p1.grad - p2.grad) : 0;
    for (int i = 0; i <= cat->grad; i++) cat->coef[i] = 0;

    while (rest->grad >= p2.grad && !(rest->grad == 0 && fabs(rest->coef[0]) < EPS)) {
        int g_diff = rest->grad - p2.grad;
        double c = rest->coef[rest->grad] / p2.coef[p2.grad];
        cat->coef[g_diff] = c;

        Polinom t = {0};
        t.grad = g_diff;
        t.coef[g_diff] = c;

        Polinom sub = inmultire(p2, t);
        *rest = scadere(*rest, sub);
    }
}

Polinom cmmdc(Polinom p1, Polinom p2) {
    Polinom a = p1, b = p2, cat, rest;
    while (b.grad > 0 || fabs(b.coef[0]) > EPS) {
        impartire(a, b, &cat, &rest);
        a = b;
        b = rest;
    }
    if (fabs(a.coef[a.grad]) > EPS) {
        a = inmultire_scalar(a, 1.0 / a.coef[a.grad]);
    }
    return a;
}

Polinom cmmmc(Polinom p1, Polinom p2) {
    Polinom d = cmmdc(p1, p2);
    Polinom prod = inmultire(p1, p2);
    Polinom cat, rest;
    impartire(prod, d, &cat, &rest);
    return cat;
}
