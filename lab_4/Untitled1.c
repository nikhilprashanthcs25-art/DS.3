#include<stdio.h>
#define MAX 5
int queue[MAX];
int f=0,r=-1;

void insert()
{
    int item;
    if(r==MAX-1)
    {
        printf("Queue overflow");
        return;
    }
    printf("Enter element");
    scanf("%d",&item);
    //r++;
    queue[++r]=item;
}

void delete()
{
    if(f>r)
    {
        printf("Queue underflow");
        return;
    }
    printf("Deleted element %d",queue[f]);
    f++;
    if(f>r)
    {
        f=0;
        r=-1;
    }
}

void display()
{
    int i ;
    if(f>r)
    {
        printf("queue is empty");
        return;
    }
    printf("Queue elements are:");
    for(i=f;i<=r;i++)
    {
        printf("%d",queue[i]);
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
