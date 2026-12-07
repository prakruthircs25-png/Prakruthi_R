
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// Stack PUSH
void push(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Stack Overflow\n");
        return;
    }

    newnode->data = value;
    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

// Stack POP
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }

    temp = top;

    printf("Popped element: %d\n", temp->data);

    top = top->next;
    free(temp);
}

// Stack DISPLAY
void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    printf("Stack: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Queue INSERT
void enqueue(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Queue Overflow\n");
        return;
    }

    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

// Queue DELETE
void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

// Queue DISPLAY
void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    printf("Queue: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice, value;

    while(1)
    {
        printf("\n--- MAIN MENU ---");
        printf("\n1.Stack Operations");
        printf("\n2.Queue Operations");
        printf("\n3.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\n1.Push\n2.Pop\n3.Display");
                printf("\nEnter choice: ");
                scanf("%d", &choice);

                switch(choice)
                {
                    case 1:
                        printf("Enter element: ");
                        scanf("%d", &value);
                        push(value);
                        break;

                    case 2:
                        pop();
                        break;

                    case 3:
                        displayStack();
                        break;

                    default:
                        printf("Invalid Choice\n");
                }
                break;

            case 2:
                printf("\n1.Insert\n2.Delete\n3.Display");
                printf("\nEnter choice: ");
                scanf("%d", &choice);

                switch(choice)
                {
                    case 1:
                        printf("Enter element: ");
                        scanf("%d", &value);
                        enqueue(value);
                        break;

                    case 2:
                        dequeue();
                        break;

                    case 3:
                        displayQueue();
                        break;

                    default:
                        printf("Invalid Choice\n");
                }
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
