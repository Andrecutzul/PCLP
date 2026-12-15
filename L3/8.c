#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    printf("char:               %zu octet\n", sizeof(char));
    printf("short int:          %zu octeti\n", sizeof(short int));
    printf("int:                %zu octeti\n", sizeof(int));
    printf("long int:           %zu octeti\n", sizeof(long int));
    printf("long long int:      %zu octeti\n", sizeof(long long int));
    printf("unsigned int:       %zu octeti\n", sizeof(unsigned int));
    printf("float:              %zu octeti\n", sizeof(float));
    printf("double:             %zu octeti\n", sizeof(double));
    printf("long double:        %zu octeti\n", sizeof(long double));

    return 0;
}
