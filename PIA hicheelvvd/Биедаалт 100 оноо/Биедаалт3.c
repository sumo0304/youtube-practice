#include<stdio.h>

float to_usd(float mnt)
{
    return mnt/3450.0;
}

float to_mnt(float usd)
{
    return usd*3450.0;
}
int main()
{
    float a;
    scanf("%f", &a);
    printf("Heden togrog soliulah we%.2lf\n", to_mnt(a));
    printf("Heden dollar soliulah we%.2lf\n", to_usd(500000));
}