#include <stdio.h>
#include <string.h>

#define MAX 5

struct Student
{
    char name[30];
};

struct Student queue[MAX];
int front = -1, rear = -1;

/* Function to add student */
void enqueue()
{
    struct Student s;

    if ((rear + 1) % MAX == front)
    {
        printf("\nQueue is Full! Cannot add student.");
        return;
    }

    printf("\nEnter Student Name or Roll No: ");
    scanf("%s", s.name);

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;
    queue[rear] = s;

    printf("Student Added Successfully.");
}

/* Function to distribute bus pass */
void dequeue()
{
    if (front == -1)
    {
        printf("\nNo students waiting for bus pass.");
        return;
    }

    printf("\nBus Pass Distributed to: %s", queue[front].name);

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
}

/* Function to display waiting students */
void display()
{
    int i;

    if (front == -1)
    {
        printf("\nNo students in waiting list.");
        return;
    }

    printf("\nWaiting Students:\n");
    i = front;
    while (1)
    {
        printf("%s\n", queue[i].name);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
}

void main()
{
    int choice;

    do
    {
        printf("\n\n--- Bus Pass Distribution System ---");
        printf("\n1. Add Student");
        printf("\n2. Distribute Bus Pass");
        printf("\n3. Show Waiting Students");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            default:
                printf("\nInvalid Choice!");
        }
    } while (choice != 4);

}
