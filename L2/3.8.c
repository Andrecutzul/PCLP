#include <stdio.h>
#include<conio.h>
int main()
{
    int a;
    char b = getch();
    //scanf("%c", &b);
    if(b<"A" || b >"Z")
        printf("invalid");
    else
        printf("%c \n", b+32);

    return 0;
}
