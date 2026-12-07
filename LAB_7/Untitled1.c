#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *link;
};

struct node *first = NULL;

void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->prev = NULL;
        newnode->link = NULL;

        if(first == NULL)
        {
            first = newnode;
            temp = newnode;
        }
        else
        {
            temp->link = newnode;
            newnode->prev = temp;
            temp = newnode;
        }
    }
}

void insert_left()
{
    struct node *newnode, *temp;
    int key;

    if(first == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value before which to insert: ");
    scanf("%d", &key);

    temp = first;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->link;
    }

    if(temp == NULL)
    {
        printf("Specified node not found\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data to insert: ");
    scanf("%d", &newnode->data);

    newnode->prev = temp->prev;
    newnode->link = temp;

    if(temp->prev != NULL)
    {
        temp->prev->link = newnode;
    }
    else
    {
        first = newnode;
    }

    temp->prev = newnode;

    printf("Node inserted successfully\n");
}

void delete_value()
{
    struct node *temp;
    int key;

    if(first == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value to delete: ");
    scanf("%d", &key);

    temp = first;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->link;
    }

    if(temp == NULL)
    {
        printf("Value not found\n");
        return;
    }

    if(temp->prev != NULL)
    {
        temp->prev->link = temp->link;
    }
    else
    {
        first = temp->link;
    }

    if(temp->link != NULL)
    {
        temp->link->prev = temp->prev;
    }

    free(temp);

    printf("Node deleted successfully\n");
}

void display()
{
    struct node *temp;

    if(first == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = first;

    printf("Doubly Linked List: ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    create();

    while(1)
    {
        printf("\n1. Insert Left");
        printf("\n2. Delete by Value");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert_left();
                break;

            case 2:
                delete_value();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
