#include<stdio.h>
int main()
{
    int n, score; 
    int sum = 0, tentssen = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &score);  
        sum += score;
    }   if(score >= 60){
        tentssen++;
    }
        printf("Niilber: %d, dundaj: %2f, tentssen: %d\n", sum, sum * 1.0 / n, tentssen);
        
        return 0;
}