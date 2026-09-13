//Write a program to find profit or loss percentage given cost price and selling price.
#include <stdio.h>
int main()
{
    float cp, sp, p, l, pp, lp;
    printf("Enter the cost price of the good: ");
    scanf("%f", &cp);
    printf("Enter the selling price of the good: ");
    scanf("%f", &sp);
    p = sp - cp;
    pp = (p/cp)*100;
    l = cp - sp;
    lp = (l/cp)*100;
    if(cp>sp){
        printf("you have made loss on the goods by %.2f%%", lp);
    }
    else if(cp<sp){
        printf("You have made profit on the goods by %.2f%%", pp);
    }
    else{
        printf("no profit or loss on the good");
    }
    return 0;
}