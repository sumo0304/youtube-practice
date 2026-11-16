#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n % 2 == 0)
    {
        printf("Tenstvv: Tus bvr %d\n", n/2);
    }
    else
    {
        printf("Tus bvr %d, 1 ilvv\n", n/2);
    }
    return 0;
}