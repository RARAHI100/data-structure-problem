#include<stdio.h>

void display(int a[],int n)
{
    int i;

    for(i=1;i<=n;i++)
    {
      printf("%d ",a[i]);
    }
    printf("\n\n");
    return;
}
int main()
{
   int n,i;
   printf("Enter number of values: ");
   scanf("%d",&n);

   int a[n+1];

   printf("Enter values for the array: ");
   for(i=1;i<=n;i++)
   {
       scanf("%d",&a[i]);
   }
   printf("\n\nYou have inserted: ");
   display(a,n);

   int max=a[1];
   for(i=2;i<=n;i++)
   {
       if(max<a[i]) max=a[i];
   }

   int count[max+1];
//initializing count array to zero
   for(i=0;i<=max;i++)
   {
       count[i]=0;
   }
//count values for each index
   for(i=1;i<=n;i++)
   {
       count[a[i]]++;
   }


//cumulative sum
   for(i=1;i<=max;i++)
   {
       count[i]+=count[i-1];
   }

//finding output
int output[n+1];

for(i=n;i>0;i--)
{
    output[count[a[i]]]=a[i];
    count[a[i]]--;
}


for(i = 1; i<=n; i++)
    {
      a[i] = output[i];
    }
printf("The sorted Array is: ");
display(a,n);

return 0;
}