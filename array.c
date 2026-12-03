#include<stdio.h>
int main()
{
    // int arr[5] = {1, 2, 3, 4, 5};
    // int len = sizeof(arr)/ sizeof(arr[0]);

    // printf("%d\n", len);
    // printf("%d\n", sizeof(arr));

    // for(int i=0; i<len; i++)
    // {
    //     printf("%d ", arr[i]);
    // }

    // printf("%d\n", arr[2]);

    // printf("%d", arr[4]);
    // int n;
    // int arr[n];
    // scanf("%d", &n);

    // for(int i=0; i<n; i++)
    // {
    //     scanf("%d", &arr[i]);
    // }
    // printf("array elements are\n");
    // for(int i=0; i<n; i++)
    // {
    //     printf("%d ", arr[i]);
    // }

// int n;
// int arr[n];
// int max=0;
// int sum;
// for (int i=0; i<n; i++)
// {
//     if(arr[i]>max)
// {
//     max = arr[i];
// }
// }
// printf("%d", sum);
int n;
scanf("%d", &n);
int arr[n];

for(int i=0; i<n; i++)
{
    scanf("%d", &arr[i]);
}

int min= arr[0];
for(int i=1; i<n; i++)
{
    if(arr[i]< min)
    {
        min = arr[i];
    }
}
    
printf("%d", min);

}    
