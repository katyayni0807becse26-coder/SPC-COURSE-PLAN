#include <stdio.h>
int main()
// add the digits until it becomes single digit
{
    int num;
    int sum;
    scanf("%d", &num);

    while(num>=10)
    {
    sum=0;
    while (num>0)
    {
        sum=sum +(num%10);
        num = num/10;
    }
    num = sum;
    }
    printf("%d", sum);
}