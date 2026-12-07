
#include <stdio.h>
#include <ctype.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

// Push operation
void push(char ch)
{
    stack[++top] = ch;
}

// Pop operation
char pop()
{
    return stack[top--];
}

// Operator precedence
int precedence(char ch)
{
    if(ch == '+' || ch == '-')
        return 1;

    if(ch == '*' || ch == '/')
        return 2;

    return 0;
}

// Infix to Postfix conversion
int main()
{
    char infix[SIZE], postfix[SIZE];
    int i, j = 0;
    char ch;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    for(i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        // If operand, add to postfix
        if(isalnum(ch))
        {
            postfix[j++] = ch;
        }

        // If opening bracket
        else if(ch == '(')
        {
            push(ch);
        }

        // If closing bracket
        else if(ch == ')')
        {
            while(top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
            }
            pop();
        }

        // If operator
        else
        {
            while(top != -1 &&
                  stack[top] != '(' &&
                  precedence(stack[top]) >= precedence(ch))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }
    }

    // Pop remaining operators
    while(top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("Postfix expression: %s\n", postfix);

    return 0;
}
