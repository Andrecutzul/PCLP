#include <stdio.h>
#include <time.h>

typedef struct {
    int an;
    int luna;
    int zi;
} Data;

int este_bisect(int an) {
    return (an % 4 == 0 && an % 100 != 0) || (an % 400 == 0);
}

int zile_in_luna(int luna, int an) {
    int zile[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if(luna == 2 && este_bisect(an))
        return 29;

    return zile[luna -1];
}

int zi_din_an(Data d) {
    int total = d.zi;

    for(int i = 1; i < d.luna; i++) {
        total += zile_in_luna(i, d.an);
    }

    return total;
}

long zile_de_la_inceput(Data d) {
    long y = d.an - 1;

    return y * 365 + y / 4 - y / 100 + y / 400 + zi_din_an(d);
}

int main(void) {
    const char *zile[] = {"luni", "marti", "miercuri", "joi", "vineri", "sambata", "duminica"};
    Data nastere, aniversare;
    int zi_aniv;
    long dif;
    int zi_nastere;
    time_t acum = time(NULL);

    aniversare.an = localtime(&acum)->tm_year + 1900;

    printf("Data nasterii (an luna zi): ");
    if(scanf("%d %d %d", &nastere.an, &nastere.luna, &nastere.zi) != 3) {
        return 1;
    }

    printf("Ziua saptamanii a zilei tale in %d (1=luni ... 7=duminica): ", aniversare.an);
    if(scanf("%d", &zi_aniv) != 1 || zi_aniv < 1 || zi_aniv > 7) {
        return 1;
    }

    aniversare.luna = nastere.luna;
    aniversare.zi = nastere.zi;
    if(nastere.luna == 2 && nastere.zi == 29 && !este_bisect(aniversare.an)) {
        printf("In %d nu exista 29 februarie.\n", aniversare.an);
        return 1;
    }

    dif = zile_de_la_inceput(aniversare) - zile_de_la_inceput(nastere);
    zi_nastere = (int)(((zi_aniv - 1 -dif) % 7 + 7) % 7);

    printf("Te-ai nascut intr-o zi de %s.\n", zile[zi_nastere]);
    return 0;
}