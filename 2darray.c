#include<stdio.h>

int main()
{
    int a[100][100],i,j,m,n;
    printf("Enter number of rows and columns: ");
    scanf("%d%d",&m,&n);

    printf("Enter value for the matrix: ");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nYou have inserted: \n");

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d  ",a[i][j]);
        }
        printf("\n");
    }

    int trace=0;
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            if(i==j)
            trace+=a[i][j];
        }
    }
    printf("\nTrace of the matrix: %d\n",trace);

return 0;
}