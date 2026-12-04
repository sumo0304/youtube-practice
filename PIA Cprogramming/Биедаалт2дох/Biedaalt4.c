#include<stdio.h>
int main()
{
    int a;
    scanf("%d", &a);
    if(a == 1 || a==6){
        printf("Davaa");
    }
    else if(a == 2 || a==7){
        printf("Mygmar");
    }
    else if(a == 3 || a ==8){
        printf("Lhagva");
    }
    else if(a == 4 || a == 9){
        printf("Pvrew");
    }else if(a == 5 || a ==0){
        printf("Baasan");
    }else{
        printf("Buruu too");
    }
    return 0;
}