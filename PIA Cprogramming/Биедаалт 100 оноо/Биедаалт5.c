#include <stdio.h>

// 1. Гурван онооны дунджийг олно
float average(int a, int b, int c)
{
    return (a + b + c) / 3.0;
}

// 2. Дундаж оноог үсгэн дүн:
char grade(float avg)
{
    if (avg >= 90) {
        return 'A';
    } else if (avg >= 80) {
        return 'B';
    } else if (avg >= 70) {
        return 'C';
    } else if (avg >= 60) {
        return 'D';
    } else {
        return 'F';
    }
}

// Нэмэлт: оноо 0–100 хооронд
int is_valid(int оноо)
{
    if (оноо >= 0 && оноо <= 100) 
    {
        return 1;
    } 
    else 
    {
        return 0;
    }
}

// 3. Дундаж болон үсгэн дүнг хэвлэх
void report(int a, int b, int c)
{
    if (is_valid(a) == 0 ||
        is_valid(b) == 0 ||
        is_valid(c) == 0) 
    {
        printf("Буруу оноо!\n");
        return;
    }

    float avg = average(a, b, c);
    char Дүн = grade(avg);

    printf("Дундаж: %.2f, Дүн: %c\n", avg, Дүн);
}

int main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    report(a, b, c);

    return 0;
}