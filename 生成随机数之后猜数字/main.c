#include<stdio.h>
#include<stdlib.h>
#include<time.h>

//需求是生成的1-100的随机数
//限制范围：包头不包尾（求1-99）、尾巴减开头（99-1=98）、修改代码
int main()
{
    
    srand(time(NULL));
    int a = rand()%98+1;
    int s = 0;
    printf("请输入你猜的数字\n");
    while(scanf("%d", &s))
    {
        if(s==a)
        {
            printf("恭喜你猜对了！\n");
            break;
        }
        else
        {
            if(s>a)printf("猜大了！再猜：\n");
            else if(s < a) printf("猜小了！再猜\n");
        }
    }
    return 0;
}


