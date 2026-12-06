#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void enqueue()
{
    int value;
    if((rear + 1) % MAX == front)
    {
        printf("Circular Queue is Full");
    }
    else

    {
        printf("Enter element: ");
        scanf("%d", &value);
        if(front == -1)
             front = 0;
        rear = (rear + 1) % MAX;
        queue[rear] = value;
        printf("Element inserted.");
    }
}
void dequeue()
{
    if(front == -1)
    {
        printf("Circular Queue is Empty");
    }
    else
    {
        printf("Deleted element: %d", queue[front]);
        if(front == rear)
             front = rear = -1;
        else
             front = (front + 1) % MAX;
    }
}
void display()
{
    int i;
    if(front == -1)
    {

         printf("Circular Queue is Empty");
    }
    else
    {
         printf("Queue elements: ");
         i = front;
         while(1)
         {
             printf("%d ", queue[i]);
             if(i == rear)
               break;
             i = (i + 1) % MAX;
         }
    }
}
int main()
{
    int choice;
    do
    {
         printf("\n\n--- CIRCULAR QUEUE ---");
         printf("\n1. Enqueue");
         printf("\n2. Dequeue");
         printf("\n3. Display");
         printf("\n4. Exit");
         printf("\nEnter your choice: ");
         scanf("%d", &choice);
         switch(choice)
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
          case 4:
                printf("Exiting program.");
                break;
          default:
                printf("Invalid choice.");
      }
    } while(choice != 4);
    return 0;
}
