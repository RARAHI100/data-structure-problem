#include <stdio.h>

int main()
{
    int a[100],n,i,x;
    printf("Enter number of values: ");
    scanf("%d",&n);

    printf("Enter values for the array: ");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter index to delete: ");
    scanf("%d",&x);

    if(x>=0 && x<n)
    {
    for(i=x;i<n-1;i++)
    {
        a[i]=a[i+1];
    }

    printf("\nArray after deletetion: ");
    for(i=0;i<n-1;i++)
    {
        printf("%d ",a[i]);
    }
    }
    else printf("\nInvalid index\n");

    //insertion to array
    int ind,val;
    printf("Enter index to insert a value: ");
    scanf("%d",&ind);
    for(i=n-1;i>=ind;i--)
    {
    a[i+1]=a[i];
    }

    printf("\nEnter vaslue to insert: ");
    scanf("%d",&a[ind]);


    printf("\nArray after insertion: ");
    for(i=0;i<n+1;i++)
    {
        printf("%d ",a[i]);
    }




return 0;

}