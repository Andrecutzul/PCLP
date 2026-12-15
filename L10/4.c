#include <stdio.h>

typedef struct {
    double re;
    double im;
} Complex;

Complex aduna(Complex x, Complex y) {
    Complex r;
    r.re = x.re + y.re;
    r.im = x.im + y.im;

    return r;
}

Complex inmultire(Complex x, Complex y) {
    Complex r;
    r.re = x.re * y.re - x.im * y.im;
    r.im = x.re * y.im + x.im * y.re;
    return r;
}

Complex horner(Complex a[], int n, Complex z) {
    Complex rez = a[n];

    for(int i = n - 1; i >= 0; i--){
        rez = aduna(inmultire(rez, z), a[i]);
    }

    return rez;
}

int main() {
    Complex a[101], z, rez;
    int n;

    printf("Gradul n (maxim 100): ");
    if(scanf("%d", &n) != 1 || n < 0 || n > 100)
        return 1;

    for(int k = 0; k <= n; k++) {
        printf("a[%d] (parte reala, parte imaginare): ", k);
        scanf("%lf  %lf", &a[k].re, &a[k].im);
    }

    printf("z (parte reala, parte imaginara): ");
    scanf("%lf %lf", &z.re, &z.im);

    rez = horner(a, n, z);
    printf("P(z) = %.2f %c %.2fi\n", rez.re, rez.im < 0 ? '-' : '+', rez.im < 0 ? -rez.im : rez.im);
    return 0;
}