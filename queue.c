#include<stdio.h>
#define n 5
int arr[100],front=-1,rear=-1;

void display()
{
int i=front; int j=rear;
if(i==-1) {printf("\nEmpty\n"); return;}
printf("\n\nQueue: ");


 while(i!=j)
 {
 printf("%d ",arr[i]);

 if(i==n-1) i=0;

 else i++;

 }
 printf("%d \n\n",arr[j]);
}


void enqueue()
{
printf("\nEnter a value to insert: ");
int x;
scanf("%d",&x);

if((front==0 && rear==n-1) ||(front==rear+1)) {
printf("\n\nOverflow\n\n"); return;
}

else if(front==-1) {front++; rear++;}
else if(rear==n-1) rear=0;
else rear++;

arr[rear]=x;

printf("%d and %d ",front,rear);

return;

}

void dequeue()
{
if(front==-1) {printf("\n\nUnderflow.\n\n"); return;}
int item=arr[front];
printf("Deleted item: %d\n",item);
if(front==rear) {front=-1; rear=-1;}
else if(front==n-1) front=0;
else front+=1;

printf("%d and %d ",front,rear);

}

int main()
{
int choice;
l:
{
printf("\n\n\n1.Enque\n2.Dequeue\n3.Display.\n4.Exit.\nEnter Your Choice:  ");
scanf("%d",&choice);

switch(choice)
{
case 1: enqueue();
        goto l;
        break;
case 2: dequeue();
        goto l;
        break;
case 3: display();
        goto l;
        break;
case 4: exit(0);
        break;
default: printf("Invalid Choice!\n");
        goto l;
        break;


}




}
}