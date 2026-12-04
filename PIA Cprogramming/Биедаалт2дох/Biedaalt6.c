#include<stdio.h>
int main()
{
    int money, saving, price;
    int mounth = 0;
    scanf("%d %d %d", &money, &saving, &price);
    while(money < price){
        money += saving;
        mounth++;
    }
    printf("%d sar\n", mounth);
    return 0;
}