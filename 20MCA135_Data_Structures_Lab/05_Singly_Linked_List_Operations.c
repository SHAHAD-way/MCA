#include <stdio.h>
#include <stdlib.h>
struct node
{
     int data;
     struct node *next;
};
struct node *head = NULL;

void insert()
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    if(head == NULL)
        head = newnode;
    else
    {
        temp = head;
        while(temp->next != NULL)
           temp = temp->next;
        temp->next = newnode;
    }
}
void delete()
{
    struct node *temp, *prev = NULL;
    int value;
    printf("Enter element to delete: ");
    scanf("%d", &value);
    temp = head;
    while(temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL)

        printf("Element not found.");
    else
    {
        if(prev == NULL)
            head = temp->next;
        else
            prev->next = temp->next;
        free(temp);
        printf("Element deleted.");
    }
}
void search()
{
    struct node *temp = head;
    int value, pos = 1;
    printf("Enter element to search: ");
    scanf("%d", &value);
    while(temp != NULL)
    {
        if(temp->data == value)
        {
            printf("Element found at position %d", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Element not found.");
}
void display()

{
    struct node *temp = head;
    if(head == NULL)
    {
         printf("List is empty.");
         return;
    }
    while(temp != NULL)
    {
         printf("%d -> ", temp->data);
         temp = temp->next;
    }
    printf("NULL");
}
int main()
{
    int choice;
    do
    {
         printf("\n\n--- SINGLY LINKED LIST MENU ---");
         printf("\n1. Insert");
         printf("\n2. Delete");
         printf("\n3. Search");
         printf("\n4. Display");
         printf("\n5. Exit");
         printf("\nEnter choice: ");
         scanf("%d", &choice);
         switch(choice)
         {

          case 1:
                insert();
                break;
          case 2:
                delete();
                break;
          case 3:
                search();
                break;
          case 4:
                display();
                break;
          case 5:
                printf("Exit");
                break;
          default:
                printf("Invalid choice");
      }
    } while(choice != 5);
    return 0;
}
