#include<stdio.h>
int main()
{
    double a, b, result;
    char choice;
    while(1>0)
    {
        printf("a:");
        scanf("%lf", &a);
        printf("b:");
        scanf("%lf", &b);
        printf("Ta hiih vildlee songono uu? (+, -, *, /)");
        scanf(" %c", &choice);
        if(choice=='+'){
            result=a+b;
        printf("Hariu:%.2lf\n", result);
        }
        else if (choice=='-'){
            result=a-b;
            printf("Hariu:%.2lf\n", result);
            }
        else if (choice=='*'){
            result=a*b;
            printf("Hariu:%.2lf\n", result);
        }
            else if(choice=='/'){
            result=a/b;
            printf("Hariu:%.2lf\n", result);
        }
        else 
            printf("Tani oruulsan vildel buruu baina, dahin oroldno uu\n");
        
        return 0;
    }
}