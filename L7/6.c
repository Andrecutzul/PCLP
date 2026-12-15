#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x * x - 2;
}

double bisectie(double a, double b, double (*p)(double x), double tol)
{
    if(a>b)
    {
        double x = a;
        a = b;
        b = x;
    }
    double mij = (a+b)/2.0;
    while((b-a)>=tol)
    {
        mij=(a+b)/2.0;
        if(p(mij)==0.0)
            break;
        else
            if(p(mij)*p(a))
                b=mij;
            else
                a=mij;
    }
    return mij;
}

int main()
{
    double a, b, tol=1e-6;
    printf("Intervalul [a;b] este: ");
    scanf("%lf%lf", a,b);
    double rad = bisectie(a, b, f);
    printf("Radacina aproximativa in intervalul [%lf, %lf] este: %lf\n", a, b, rad);

    return 0;
}
