#include <stdio.h>
#include<conio.h>
int main()
{
    int a;
    char b = getch();
    //scanf("%c", &b);
    if(b<"a" || b >"z")
        printf("invalid");
    else
        printf("%c \n", b-32);

    return 0;
}
