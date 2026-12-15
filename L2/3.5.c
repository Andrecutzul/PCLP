#include <stdio.h>
#include<conio.h>
int main()
{
    int b;
    scanf("%d", &b);
    if(b <32 || b > 126)
    {
        printf("\ncodul introdus nu este valabil");
    }
    else
        printf("%c \n", b);

    return 0;
}
