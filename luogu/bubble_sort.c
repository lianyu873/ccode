/*冒泡排序
P1116
原理：相邻元素比较，若前一个大于后一个则交换位置。每一轮外层循环会把相对较大的元素"冒泡"到数组末尾*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int cnt=0;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)    //n-1-i消除重复计算
        {
            if(a[j]>a[j+1])
            {
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
                cnt++;
            }
        }
    }
    printf("%d",cnt);
}