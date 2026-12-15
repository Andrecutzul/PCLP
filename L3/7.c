#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    double x, grade_real, min_real, sec;
    int grade, minute;

    printf("Unghiul (in radiani): ");
    scanf("%lf", &x);

    grade_real = x * 180.0 / M_PI;

    grade = (int)grade_real;
    min_real = (grade_real - grade) * 60.0;

    minute = (int)min_real;
    sec = (min_real - minute) * 60.0;

    printf("%lf radiani = %d grade, %d minute, %.2lf secunde\n",
           x, grade, minute, sec);

    return 0;
}
