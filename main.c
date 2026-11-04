#include <stdio.h>
#include <stdlib.h>

int main()
{
    //leap year program
    int year;
    printf("enter a 4 digit year");
    scanf("%d",&year);
    if((year%400==0)||(year%4==0 && year%100!=0)) {
    printf("it is a leap year");
    }
    else{
    printf("it is not a leap year");
    }
    return 0;
}
