#include<stdio.h>
#define MAX 5
int queue[MAX];
int f=-1,r=-1;

void insert()
{
    int item;
    if((r+1)%MAX==f)
    {
        printf("Queue Overflow");
        return;
    }
    printf("Enter element:");
    scanf("%d",&item);
    if(f==-1)
    {
        f=0;
        r=0;
    }
    else
    {
        r=(r+1)%MAX;
    }
    queue[r]=item;
}

void delete()
{
    if (f==-1)
    {
        printf("Queue underflow");
        return;
    }
    printf("Deleted element: %d\n", queue[f]);
    if(f==r)
    {
        f=-1;
        r=-1;
    }
    else
    {
        f=(f+1)%MAX;
    }
}

void display()
{
    if(f>r)
    {
        printf("Queue empty");
        return;
    }
    printf("Queue element are:");
    int i=f;
    while(i)
    {
        printf("%d",queue[i]);
        if(i==r)
        {
            break;
        }
        i=(i+1)%MAX;
    }
}

int main()
{
    insert();
    insert();
    insert();
    delete();
    display();
}
