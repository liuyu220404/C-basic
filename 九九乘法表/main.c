#include<stdio.h>
int main() {

    int a = 1;
    for (int i = 1; i <= 9;i++)
    {
        for (int j = 1; j <= a;j++)
        {
            printf("%d*%d=%d", j, i, i * j);
        }
        printf("\n");
        a++;
    }

        return 0;
}