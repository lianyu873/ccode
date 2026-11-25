/*约瑟夫环问题
题目：P8671*/
#include<stdio.h>
int f(int wei,int k,int num)
{
    return (wei+k)%num;
}

int main()
{
    int n,k;
    scanf("%d%d",&n,&k);
    int num=1,wei=0;
    while(num<n)
    {
        num++;
        wei=f(wei,k,num);
    }
    printf("%d",wei+1);
}