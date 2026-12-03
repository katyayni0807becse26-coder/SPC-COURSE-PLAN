#include <stdio.h>
int main()
{
int a,b;
printf("enter the number\n");
scanf("%d %d\n", &a, &b);
char operator;
scanf("%c", &operator);
switch(operator)

{
    case '+': printf("%d\n", (a+b));
    break;
    case '-': printf("%d\n", (a-b));
    break;
    case '*': printf("%d\n", (a*b));
    break;
    case '/': printf("%d\n", (a/b));
    break;

    default:
    printf("enter a valid operator");
}

#include <stdio.h>
int main()
/// count the number of digits in the given number
{
int num;
int count=0;
scanf("%d", &num);
while(num>0)
{
    num = num/10;
    count++;
}
printf("%d", count);
}
}