#include<stdio.h>

int main()
{
    // arithmetic operators

      printf("%d" , (5-7));
      printf("\n %d" , (5%4)); // mode operators

      // assignment operator
      int a = 56;
      // a = a+34;
      a+=34;
    
     printf("%d" , a);

     a-=9;
     printf("\n%d\n" , a);
    
    a*=9;
    printf("%d\n" , a);

    a/=34;
    printf("%d\n" , a);

    a%=6;
    printf("%d" , a);

    //relational operators
      // 1-true 0-false

      printf("%d\n" , (34<56)); //less than
      printf("%d\n" , (35>6)); //greater than
      printf("%d\n" , (45>=78)); //greater than equal to
      printf("%d\n" , (45<=67)); //less than equal to
      printf("%d\n" , (45==45));// equal to
      printf("%d" , (45!=9)); //not equal to


}
