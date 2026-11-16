#include<stdio.h>
int main()
{
    int secret = 42;
    int guess = -1;
    int attempts = 0;
    int max_attempts = 7;
    while(guess != secret && attempts < max_attempts){
        printf("Too oruul: ");
        scanf("%d", &guess);
        attempts++;
        if(guess > secret){
            printf("ih baina\n");
        }else{
            printf("baga baina\n");
        }
    }
    if(guess == secret){
        printf("Taalaa %d oroldlogoor, \n", attempts);
    } else{
        printf("hojigdloo nuuts too: %d\n", secret);
    }
    return 0;
}