#include<stdio.h>
int main()
{
    int pin=1234, menu, trypincode;
    float balance=10000;

    printf("Ta pin code oo oruulna uu? ");
    scanf("%d",&trypincode);

    if(trypincode==pin)
    {
        printf("1. shiljvvleg hiih\n");
        printf("2. orlogo oruulah\n");
        printf("3. Mongo awah\n");
        printf("4. Vldegdel harah\n");
        printf("Ta songoltoo hiine uu: ");
        scanf("%d",&menu);
        if(menu==1)
        {
            int shiljvvleh_dvn;
            printf("1. shiljvvleg hiih\n");
            scanf("%d",&shiljvvleh_dvn);
            balance=balance-shiljvvleh_dvn;
            printf("Tanii dansnii vldegdel: %.2f\n", balance);
        }
        else if(menu==2)
        {
            int orlogo_oruulah_dvn;
            printf("2. orlogo oruulah\n");
            scanf("%d", &orlogo_oruulah_dvn);
            balance=balance+orlogo_oruulah_dvn;
            printf("tanii dansnii vldegdel:%.2f\n", balance);
        }
        else if(menu==3)
        {
            int avah_dun;
            printf("Ta avah dungee oruulna uu: ");
            scanf("%d",&avah_dun);
            if(avah_dun>=balance)
                printf("Shiljvvleh_dvng_shalgana_uu");
            else
            {
                balance=balance-avah_dun;
                printf("Tanii dansnii uldegdel: %.2f\n", balance);
            }
        }
        else if(menu==4)
        {
            printf("Tanii dansnii uldegdel: %.2f\n", balance);
        }
        else
        {
            printf("Menu buruu songoson baina!");
        }
        else
        {
            printf("Pin code buruu baina!");
        }
    }
}