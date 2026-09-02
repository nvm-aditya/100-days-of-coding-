//Create an enum for months and print how many days each month has.

#include <stdio.h>

enum Months
{
    JANUARY,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

int main()
{
    enum Months month;
    int days;

    for(month = JANUARY; month <= DECEMBER; month++)
    {
        switch(month)
        {
            case JANUARY:
            case MARCH:
            case MAY:
            case JULY:
            case AUGUST:
            case OCTOBER:
            case DECEMBER:
                days = 31;
                break;

            case APRIL:
            case JUNE:
            case SEPTEMBER:
            case NOVEMBER:
                days = 30;
                break;

            case FEBRUARY:
                days = 28;
                break;
        }

        switch(month)
        {
            case JANUARY:   printf("January"); break;
            case FEBRUARY:  printf("February"); break;
            case MARCH:     printf("March"); break;
            case APRIL:     printf("April"); break;
            case MAY:       printf("May"); break;
            case JUNE:      printf("June"); break;
            case JULY:      printf("July"); break;
            case AUGUST:    printf("August"); break;
            case SEPTEMBER: printf("September"); break;
            case OCTOBER:   printf("October"); break;
            case NOVEMBER:  printf("November"); break;
            case DECEMBER:  printf("December"); break;
        }

        printf(" = %d days\n", days);
    }

    return 0;
}
