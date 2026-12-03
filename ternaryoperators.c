#include <stdio.h>
int main()
{
    int num = 7;

    (num%2==0)?printf("even"):printf("odd\n");
    (num>0)?printf("positive"):
    (num<0)?printf("negative"):
    printf("zero");

    
}