#include <stdio.h>
#define MAX 100
int queue[MAX];
int front = -1, rear = -1;
void enqueue()
{
    int value;
    if(rear == MAX - 1)
      printf("Queue Overflow");

    else
    {
        printf("Enter element: ");
        scanf("%d", &value);
        if(front == -1)
           front = 0;
        rear++;
        queue[rear] = value;
        printf("Element inserted.");
    }
}
void dequeue()
{
    if(front == -1)
        printf("Queue Underflow");
    else
    {
        printf("Deleted element: %d", queue[front]);
        if(front == rear)
           front = rear = -1;
        else
           front++;
    }
}
void peek()
{
    if(front == -1)
        printf("Queue is empty");
    else
        printf("Front element: %d", queue[front]);

}
void display()
{
    int i;
    if(front == -1)
         printf("Queue is empty");
    else
    {
         printf("Queue elements:\n");
         for(i = front; i <= rear; i++)
             printf("%d ", queue[i]);
    }
}
int main()
{
    int choice;
    do
    {
         printf("\n\n--- QUEUE OPERATIONS ---");
         printf("\n1. Enqueue");
         printf("\n2. Dequeue");
         printf("\n3. Peek");
         printf("\n4. Display");
         printf("\n5. Exit");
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
            peek();
            break;
          case 4:
            display();
            break;
          case 5:
            printf("Exiting program.");
            break;
          default:
            printf("Invalid choice");
      }
    } while(choice != 5);
    return 0;
}
