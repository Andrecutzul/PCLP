#include<stdio.h>

int patrat(int n)
{
    for(int i=0; i*i<=n; i++)
        if(i*i == n)
            return 1;
    return 0;
}

void extrag(int a[], int b[], int n)
{
    int j = 1;
    for(int i = 1; i<=n; i++)
        if(patrat(a[i]) == 1)
        {
            b[j] = a[i];
            j+=1;
        }
    for(int i = 1; i<=j-1; i++)
        printf("%d ", b[i]);
}

int main()
{
    int n, v[1000], u[1000]={0};
    scanf("%d", &n);
    for(int i = 1; i<=n; i++)
        scanf("%d", &v[i]);
    extrag(v, u, n);

}
