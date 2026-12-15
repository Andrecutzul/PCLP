#include <stdio.h>

void hanoi(int n, char sursa, char dest, char intermediar) {
    if(n == 1)
    {
        printf("Muta discul 1 de pe %c pe %c\n", sursa, dest);
        return;
    }

    hanoi(n - 1, sursa, intermediar, dest);
    printf("Muta discul %d de pe %c pe %c\n", n, sursa, dest);
    hanoi(n - 1, intermediar, dest, sursa);
}

int nr_mutari(int n){
    int rez = 1;
    for(int i = 0; i < n; ++i){
        rez *= 2;
    }

    return rez - 1;
}

int main() {
    int n;
    printf("n = ");
    if(scanf("%d", &n) != 1 || n < 1)
        return 1;

    hanoi(n, 'A', 'B', 'C');

    printf("Numar mutari: %d\n", nr_mutari(n));
}