/*选择排序+快慢指针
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
    for(int i=0;i<n-1;i++)    //选择排序
    {
        int index_=i;
        for(int j=i+1;j<n;j++)
        {
            if(a[index_]>a[j])
            {
                index_=j;
            }
        }
        int temp=a[i];
        a[i]=a[index_];
        a[index_]=temp;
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