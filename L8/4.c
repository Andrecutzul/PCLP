#include <stdio.h>

void inversare(int k) {
    char cuv[51];

    if(k == 0)
        return;

    scanf("%50s", cuv);
    inversare(k - 1);
    printf("%s\n", cuv);
}

int main() {
    int n;
    printf("n = ");
    if(scanf("%d", &n) != 1 || n < 0)
        return 1;

    printf("Introdu cele %d cuvinte:\n", n);
    inversare(n);
    return 0;
}