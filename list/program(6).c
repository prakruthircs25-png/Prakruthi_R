
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;

// Create a new node
struct node* createNode(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    return newnode;
}

// Insert node at end
struct node* insertEnd(struct node *head, int value)
{
    struct node *newnode = createNode(value);
    struct node *temp;

    if(head == NULL)
        return newnode;

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;

    return head;
}

// Display linked list
void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Sort linked list (Ascending order)
void sortList(struct node *head)
{
    struct node *temp, *nextnode;
    int t;

    for(temp = head; temp != NULL; temp = temp->next)
    {
        for(nextnode = temp->next; nextnode != NULL;
            nextnode = nextnode->next)
        {
            if(temp->data > nextnode->data)
            {
                t = temp->data;
                temp->data = nextnode->data;
                nextnode->data = t;
            }
        }
    }
}

// Reverse linked list
struct node* reverseList(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    return prev;
}

// Concatenate two linked lists
struct node* concatenate(struct node *head1,
                         struct node *head2)
{
    struct node *temp;

    if(head1 == NULL)
        return head2;

    temp = head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    int choice, n, value, i;

    while(1)
    {
        printf("\n1.Create List 1");
        printf("\n2.Create List 2");
        printf("\n3.Sort List 1");
        printf("\n4.Reverse List 1");
        printf("\n5.Concatenate Lists");
        printf("\n6.Display List 1");
        printf("\n7.Display List 2");
        printf("\n8.Exit");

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
                    head1 = insertEnd(head1, value);
                }
                break;

            case 2:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    printf("Enter data: ");
                    scanf("%d", &value);
                    head2 = insertEnd(head2, value);
                }
                break;

            case 3:
                sortList(head1);
                printf("List sorted successfully\n");
                display(head1);
                break;

            case 4:
                head1 = reverseList(head1);
                printf("List reversed successfully\n");
                display(head1);
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully\n");
                display(head1);
                break;

            case 6:
                display(head1);
                break;

            case 7:
                display(head2);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
