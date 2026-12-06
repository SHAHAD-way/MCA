#include <stdio.h>
#include <stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *top = NULL;
void push()
{

    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    if(newnode == NULL)
    {
        printf("Stack Overflow");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &newnode->data);
    newnode->next = top;
    top = newnode;
    printf("Element pushed.");
}
void pop()
{
    struct node *temp;
    if(top == NULL)
    {
        printf("Stack Underflow");
    }
    else
    {
        temp = top;
        printf("Deleted element: %d", top->data);
        top = top->next;
        free(temp);
    }
}
void peek()
{

    if(top == NULL)
         printf("Stack is empty");
    else
         printf("Top element: %d", top->data);
}
void display()
{
    struct node *temp;
    if(top == NULL)
    {
         printf("Stack is empty");
    }
    else
    {
         temp = top;
         printf("Stack elements:\n");
         while(temp != NULL)
         {
             printf("%d\n", temp->data);
             temp = temp->next;
         }
    }
}
int main()
{
    int choice;
    do
    {
         printf("\n\n--- STACK USING LINKED LIST ---");
         printf("\n1. Push");

      printf("\n2. Pop");
      printf("\n3. Peek");
      printf("\n4. Display");
      printf("\n5. Exit");
      printf("\nEnter your choice: ");
      scanf("%d", &choice);
      switch(choice)
      {
          case 1: push(); break;
          case 2: pop(); break;
          case 3: peek(); break;
          case 4: display(); break;
          case 5: printf("Exiting program."); break;
          default: printf("Invalid choice.");
      }
    } while(choice != 5);
    return 0;
}
