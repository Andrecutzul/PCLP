#include <stdio.h>

int main() {
    double pi = 3.14159265;
    printf("Standard (%%f): %f\n", pi);
    printf("2 zecimale (%%.2f): %.2f\n", pi);
    printf("5 zecimale (%%.5f): %.5f\n", pi);
    printf("8 zecimale (%%.8f): %.8f\n", pi);
    printf("Format stiintific (%%e): %e\n", pi);
    printf("Format stiintific (%%E): %E\n", pi);
    printf("Format compact (%%g): %g\n", pi);
    printf("Aliniat la dreapta (%%15.4f): |%15.4f|\n", pi);
    printf("Aliniat la stanga (%%-15.4f):  |%-15.4f|\n", pi);
    printf("Completat cu zerouri (%%015.4f): |%015.4f|\n", pi);

    return 0;
}
