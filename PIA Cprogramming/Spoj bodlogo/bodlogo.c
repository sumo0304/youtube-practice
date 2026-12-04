#include<stdio.h>
int main()  
{
    int a, year, month;
    scanf("%d", &a);
    year = a / 12;
    month = a % 12;
    printf("%d %d\n", year, month);
    return 0;
}