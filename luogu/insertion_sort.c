/*插入排序
P1059*/
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=1;i<n;i++)    //插入排序
    {
        int temp=a[i];
        int j=i-1;
        while(j>=0&&temp<a[j])
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    int index1=0,index2=1;    //快慢指针
    while(index2<n)
    {
        if(a[index1]!=a[index2])
        {
            a[++index1]=a[index2++];
        }
        else
        {
            index2++;
        }
    }
    printf("%d\n",index1+1);
    for(int i=0;i<=index1;i++)
    {
        printf("%d ",a[i]);
    }
}