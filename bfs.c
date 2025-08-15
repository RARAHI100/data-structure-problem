/*
0 1 1 1 0 1 1
1 0 1 0 1 0 0
1 1 0 1 1 1 0
1 0 1 0 0 1 0
0 1 1 0 0 0 1
1 0 1 1 0 0 1
1 0 0 0 1 1 0
*/
#include<stdio.h>

int q[30],f,r;


void enqueue(int a)
{
q[r++]=a;
printf("Enqueued\n");
}

int dequeue()
{
    int x= q[f++];
    return x;
}


int main()
{
    int node, i,j,f=0,r=0;

    printf("Enter number of nodes: ");
    scanf("%d",&node);

    int g[node][node];
    int color[node];
    int prev[node];
    int dist[node];

    printf("Enter the grpah: ");

    for(i=0;i<node;i++)
    {
        for(j=0;j<node;j++)
        {
            scanf("%d",&g[i][j]);
        }
    }

    for(i=0;i<node;i++)
    {
        color[i]=0;
        prev[i]=-1;
        dist[i]=-1;
    }

    printf("Enter the source: ");
    int s;
    scanf("%d",&s);

    color[s]=1;
    dist[s]=0;
    enqueue(s);

    while(f!=r)
    {
        int u=dequeue(),v;
        printf("%d  ",u);

        for(v=0;v<node;v++)
        {
            if(color[v]==0 && g[u][v]==1)
            {
                color[v]=1;
                prev[v]=u;
                dist[v]=dist[u]+1;
                enqueue(v);

            }


        }
        color[u]=2;

    }


return 0;
}