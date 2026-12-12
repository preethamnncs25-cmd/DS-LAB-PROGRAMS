#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void insert(int item)
{
    if ((rear + 1) % MAX == front)
    {
        printf("QUEUE IS OVERFLOW!\n");
        return;
    }

    if (front == -1)
    {
        front = 0;
    }

    rear = (rear + 1) % MAX;
    queue[rear] = item;

    printf("THE ELEMENT %d IS ADDED TO QUEUE.\n", item);
}

void delete()
{
    if (front == -1)
    {
        printf("QUEUE IS UNDERFLOW!\n");
        return;
    }

    printf("THE ELEMENT %d IS DELETED FROM QUEUE.\n", queue[front]);

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
}

void display()
{  if (front == -1)
    {
        printf("QUEUE IS EMPTY!\n");
        return;
    }

    printf("QUEUE ELEMENTS ARE: ");

    int i = front;

    while (1)
    {
        printf("%d ", queue[i]);

        if (i == rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main(void)
{
    int choice;
    int item;

    while (1)
    {
        printf("\n1. INSERT  2. DELETE\n");
        printf("3. DISPLAY 4. EXIT\n");
        printf("ENTER THE CHOICE: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("ENTER THE ELEMENT TO INSERT: ");

                if (scanf("%d", &item) != 1)
                {
                    printf("Invalid input.\n");
                    return 1;
                }

                insert(item);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("INVALID CHOICE.\n");
        }
    }
}
