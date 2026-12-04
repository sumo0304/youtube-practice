#include<stdio.h>
int main()
{
 int a, b, c, d, vrjih=1;
 scanf("%d %d %d %d", &a, &b, &c, &d);
 if(a<5) vrjih*=a;
 if(b<5) vrjih*=b;
 if(c<5) vrjih*=c;
 if(d<5) vrjih*=d;
 printf("%d", vrjih);
 return 0;
}
 