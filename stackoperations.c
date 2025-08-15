#include <stdio.h>

int main()
{

int stk[10],n,choice,top=-1,x;
printf("Enter the limit of stack: ");
scanf("%d",&n);


l2:
printf("1.Push.\n2.Pop\n3.Show the content.\n4.Terminate\nEnter your choice: ");
scanf("%d",&choice);

switch(choice)
{
    case 1: {
    if(top==n-1) printf("Overflow.");
    else {
    printf("Enter the value to insert: ");
    scanf("%d",&x);
    stk[++top]=x;
    }
    goto l2;

    case 2: {
    if(top==-1) printf("Underflow.\n");
    else printf("You have pop %d from the stack.\n",stk[top--]);
    }
    goto l2;

    case 3:
    {
    printf("Content of the stack: ");
    int y=top;
    while(y!=-1)
    {
    printf(" %d",stk[y--]);
    }
    printf("\n");
    }
    goto l2;

    case 4: goto l1;

    default: {
    printf("Invalid choice!!!");
    }
    goto l2;

    }


}

l1:
return 0;
}
