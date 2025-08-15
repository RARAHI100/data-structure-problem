#include <stdio.h>
int main()
{
    int a[100],n,i,j,key;
    printf("Enter number of values: ");
    scanf("%d",&n);

    printf("Enter value for the array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }

    //bubble sort

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1] = temp;

            }
        }

    }
    printf("\nThe Sorted  Array is : ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);

    }

    //binary search
    printf("Enter value to Search: ");
    scanf("%d",&key);

    int low=0, high=n-1,mid,loc=-1;

    while(low<=high)
    {
        mid = (int) (low+high)/2;
        if(key==a[mid]) {loc=mid; break;}
        else if(key>a[mid]) low=mid+1;
        else high= mid-1;
    }

    if(loc==-1) printf("\nNot found.\n");
    else printf("\n%d is in location %d\n",key,loc);

 return 0;

}