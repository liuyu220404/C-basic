#include<stdio.h>
#include<stdlib.h>
#include<time.h>


int main()
{

    int arr[5]={1,2,3,4,5};
    int a = arr[0];
    int b = arr[2];
    int c = arr[4];
    printf("%d %d %d\n", a, b, c);
    arr[4] = 10;
    printf("%d",arr[4]);

    return 0;
}


