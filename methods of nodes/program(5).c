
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

// Create linked list / Insert at end
void create(int value)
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

// Delete first element
void deleteFirst()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    temp = head;
    head = head->next;

    printf("Deleted element: %d\n", temp->data);

    free(temp);
}

// Delete specified element
void deleteElement(int value)
{
    struct node *temp = head;
    struct node *prev = NULL;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    if(head->data == value)
    {
        deleteFirst();
        return;
    }

    while(temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Element not found\n");
        return;
    }

    prev->next = temp->next;

    printf("Deleted element: %d\n", temp->data);

    free(temp);
}

// Delete last element
void deleteLast()
{
    struct node *temp, *prev = NULL;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    temp = head;

    if(head->next == NULL)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;

    printf("Deleted element: %d\n", temp->data);

    free(temp);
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
    int choice, value, n, i;

    while(1)
    {
        printf("\n1.Create List\n2.Delete First");
        printf("\n3.Delete Specified Element");
        printf("\n4.Delete Last\n5.Display\n6.Exit");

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
                    create(value);
                }
                break;

            case 2:
                deleteFirst();
                break;

            case 3:
                printf("Enter element to delete: ");
                scanf("%d", &value);
                deleteElement(value);
                break;

            case 4:
                deleteLast();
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
