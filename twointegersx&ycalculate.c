#include<stdio.h>
int main()
{
    int x,y,sum;
    printf("\n Enter The Value Of X And Y -  ");
    scanf("%d%d",&x,&y);
    sum=0;

    while(x<=y)
    {
        sum=sum+x;
        x=x+1;
    }
    printf("\n sum=%d",sum);
    return 0;
}
