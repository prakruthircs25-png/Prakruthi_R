
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create a new node
struct node* createNode(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    return newnode;
}

// Insert at first position
void insertFirst(int value)
{
    struct node *newnode = createNode(value);

    newnode->next = head;
    head = newnode;
}

// Insert at end
void insertEnd(int value)
{
    struct node *newnode = createNode(value);
    struct node *temp;

    if(head == NULL)
    {
        head = newnode;
        return;
    }

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
}

// Insert at any position (1-based)
void insertPosition(int value, int pos)
{
    struct node *newnode, *temp;
    int i;

    if(pos < 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        insertFirst(value);
        return;
    }

    temp = head;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    newnode = createNode(value);

    newnode->next = temp->next;
    temp->next = newnode;
}

// Display linked list
void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice, value, pos, n, i;

    while(1)
    {
        printf("\n1.Create List\n2.Insert First");
        printf("\n3.Insert at Position\n4.Insert End");
        printf("\n5.Display\n6.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    printf("Enter data: ");
                    scanf("%d", &value);
                    insertEnd(value);
                }
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &value);
                insertFirst(value);
                break;

            case 3:
                printf("Enter data and position: ");
                scanf("%d%d", &value, &pos);
                insertPosition(value, pos);
                break;

            case 4:
                printf("Enter data: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
