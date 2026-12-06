#include <stdio.h>
#define MAX 100
int stack[MAX];
int top = -1;
void push()
{
    int value;
    if(top == MAX - 1)
      printf("Stack Overflow");

    else
    {
        printf("Enter element: ");
        scanf("%d", &value);
        stack[++top] = value;
        printf("Element pushed.");
    }
}
void pop()
{
    if(top == -1)
        printf("Stack Underflow");
    else
    {
        printf("Deleted element: %d", stack[top]);
        top--;
    }
}
void peek()
{
    if(top == -1)
        printf("Stack is empty");
    else
        printf("Top element: %d", stack[top]);
}
void display()
{
    int i;
    if(top == -1)
        printf("Stack is empty");

    else
    {
         printf("Stack elements:\n");
         for(i = top; i >= 0; i--)
             printf("%d\n", stack[i]);
    }
}
int main()
{
    int choice;
    do
    {
         printf("\n\n--- STACK OPERATIONS ---");
         printf("\n1. Push");
         printf("\n2. Pop");
         printf("\n3. Peek");
         printf("\n4. Display");
         printf("\n5. Exit");
         printf("\nEnter your choice: ");
         scanf("%d", &choice);
         switch(choice)
         {
             case 1:
                 push();
                 break;
             case 2:
                 pop();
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
