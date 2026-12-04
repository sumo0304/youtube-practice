#include<stdio.h>
#include<stdlib.h>
#define dans 5956089077
#define pincode 7766
int main()
{
    int account, pin, bancount=0, menu;
    double balance= 975350, orlogo, zarlaga;
    bool log=false;
    printf("***Belen mungu ATM mashin***\n");
    while(bancount!=3)
    {
        printf("pin code oo oruulna uu:\n");
        scanf("%d" ,&pin);
        if(pin==pincode)
        {
            log=true;
            printf("Amjilttai nevterlee:\n");
            bancount=3;
        }
    else 
        {
            log=false;
            bancount++;
        }
    }
    if(log==true)
    {
        while(menu!=4)
        {
            printf("1. dansnii uldegdel\n");
            printf("2. zarlaga\n");
            printf("3. orlogo\n");
            printf("4. kart gargah\n");
            printf("Songolt:");
            scanf("%d", &menu);
            if(menu==1)
            {
                printf("1. Dansnii uldegdel: %.2lf\n", balance);
            }
            else if(menu==2)
            {
                printf("1. zarlaga:\n");
                scanf("%lf", &zarlaga);
                balance=balance-zarlaga;
            }
            else if(menu==3)
            {
                printf("1. orlogo:\n");
                scanf("%lf", &orlogo);
                balance=balance+Orlogo;
            }
            else if(menu==4)
            {
                printf("1. Kart gargah:\n");
            }
        }
        
    }
    return 0;
}