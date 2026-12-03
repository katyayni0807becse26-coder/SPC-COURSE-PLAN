#include <stdio.h>
int main()
{
    int a,b;
    int choice;
    printf("enter numbers\n");
    scanf("%d %d", &a, &b);

   printf("enter 1 addition\n");
   printf("enter 2 subtraction\n");
   scanf("%d", &choice);

   switch(choice)
   {
    case 1: printf("result is = %d", (a+b));
    break;

    case 2: printf("subtraction is = %d", (a-b));
    break;

    default: printf("enter a valid choice\n");
   }

}