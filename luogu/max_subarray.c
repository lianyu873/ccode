/*最大子段和
P1115*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int shu;
    long long max,sum=0;int qian=0,hou=0,houxuan=0;
    for (int i=0;i<n;i++)
    {
        scanf("%d",&shu);
        sum+=shu;
        if(i==0||sum>max)
        {
            max=sum;
            hou=i;
            qian=houxuan;
        }
        if(sum<0)
        {
            sum=0;
            houxuan=i+1;
        }
    }
    printf("%lld %d %d",max,qian,hou);
}