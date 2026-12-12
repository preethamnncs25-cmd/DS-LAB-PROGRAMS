#include <stdio.h>
#define MAX 5

int top = -1;
int s[MAX];

void push(int value)
{
    if (top == MAX - 1)
    {
        printf("THE STACK IS OVERFLOW:");
        return;
    }

    s[++top] = value;
    printf("THE ELEMENT %d IS PUSHED INTO STACK", value);
}

void pop()
{
    if (top == -1)
    {
        printf("THE STACK IS UNDERFLOW:");
        return;
    }

    printf("THE ELEMENT %d IS POPPED FROM STACK", s[top]);
    top--;
}

void display()
{
    if (top == -1)
    {
        printf("THE STACK IS EMPTY!!");
        return;
    }

    printf("THE STACK ELEMENTS ARE:");

    for (int i = 0; i <= top; i++)
    {
        printf("%d ", s[i]);
    }
}

int main()
{
    int n;
    int value;

    for (;;)
    {
        printf("\n\n1.PUSH 2.POP");
        printf("\n3.DISPLAY 4.EXIT");
        printf("\nENTER THE CHOICE:");
        scanf("%d", &n);

        switch (n)
        {
            case 1:
                printf("ENTER THE VALUE:");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("ENTER THE VALID CHOICE!!");
        }
    }

    return 0;
}
}
