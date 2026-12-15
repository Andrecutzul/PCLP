#include <stdio.h>
#include <stdlib.h>

void numarToSir(double nr, char *sir)
{
    sprintf(sir, "%.2lf", nr);
}


double sirToNumar(const char *sir)
{
    return atof(sir);
}

int main()
{
    char buffer[50];
    double x = 123.45;

    numarToSir(x, buffer);
    printf("Numar convertit in sir: \"%s\"\n", buffer);

    char textNumar[] = "98.76";
    double y = sirToNumar(textNumar);
    printf("Sir convertit in numar: %.2lf\n", y);

    return 0;
}
