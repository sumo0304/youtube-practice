#include<stdio.h>
int max2(int a, int b)
{
    if(a>b)
    {
        return a;
    }
    else 
    {
        return b;
    }
}
        int max3( int a, int b, int c)
    {
        int point = max2(a, b);
        return max2(point,c);
    }
        int main()
    {
        int a, b, c;
            printf("===Сагсан бөмбөгийн шидэлтийн тэмцээн===\n");
            printf("1-р найзын оноог оруул\n");
            scanf("%d\n", &a);
            printf("2-р найзын оноог оруул\n");
            scanf("%d\n", &b);
            printf("3-р найзын оноог оруул\n");
            scanf("%d\n", &c);
        int point = max3(a, b, c);
            printf("Хамгийн их оноо: %d\n", point);
            
        if(a==point)
        {
            printf("1-р найз хамгийн их оноог орууллаа!\n");
        }
        if(b==point)
        {
            printf("2-р найз хамгийн их оноог орууллаа!\n");
        }
        if(c==point)
        {
            printf("3-р найз хамгийн их оноог орууллаа!\n");
        }
            return 0;
    }
