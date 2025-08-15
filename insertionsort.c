#include <stdio.h>

int main()
{
    int a[100],n,i;
    printf("ENter number of values: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    for(i=1;i<n;i++)
    {
        int key=a[i];
        int j=i;

        while(j>=0 && a[j-1]>key)
        {
          a[j]=a[j-1];
          j--;
        }
        a[j]=key;
    }


    printf("Array after sort: ");

     for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}