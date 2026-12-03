#include <stdio.h>
#include <unistd.h>

int main()
{
    fork();
    printf("Hello\n");
    printf("%d", getpid());
    return 0;
}