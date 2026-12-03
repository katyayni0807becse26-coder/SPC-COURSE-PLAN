#include <stdio.h>
int main()
{
    // pointers in c

    int x= 10;
    int *p;

    p = &x;
    printf("value of x = %d\n", x);
    printf("addredd of x = %p\n", &x);
    printf("value of p that contain address of x is = %p\n", p);
    printf("value of x that is accessed by p is = %d", *p);
}


#include <stdio.h>
int main()
{
    // swap the value using third variable

    int a;
    int b;
    int c;
    printf("before swapping\n");
    scanf("%d", &a);
    scanf("%d", &b);

    c = a;
    a = b;
    b = c;

    printf("after swapping\n");
    printf("%d\n", a);
    printf("%d", b);

}

#include <stdio.h>
int main()
{
    // swap the value without using third variable

    int a;
    int b;
    
    
    scanf("%d", &a);
    scanf("%d", &b);
    printf("before swapping\n");
    printf("%d\n", a);
    printf("%d\n", b);

    a = a+b;
    b = a-b;
    a = a-b;

    printf("after swapping\n");
    printf("%d\n", a);
    printf("%d", b);

}

#include <stdio.h>
int main()
{
    // swap the value using pointers

    int a;
    int b;
    
    
    scanf("%d %d", &a, &b);
    
    printf("before swapping\n");
    printf("%d %d\n", a, b);
    
    int *p1;
    int *p2;
    int temp;

    p1 = &a;
    p2 = &b;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("after swapping\n");
    printf("%d %d\n", a, b);
    

}