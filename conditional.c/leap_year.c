#include <stdio.h>
int main()
{
    int year;
    printf("enter a number\n");
    scanf("%d", &year);

    if (year % 4 == 0)
    {
        if (year % 100 == 0)
        {
            if (year % 400 == 0)
            {
                printf("%d is leap year", year);
            }
            printf("%d is not leapyear ", year);
        }
        printf("%d is leap year ", year);
    }
    else
    {
        printf("%d not leap year", year);
    }
    return 0;
}