#include <stdio.h>
int parent[100];
void makeSet(int n)
{
    int i;
    for(i = 0; i < n; i++)
       parent[i] = i;
    printf("Disjoint sets created.");
}
int find(int x)
{

    if(parent[x] != x)
         parent[x] = find(parent[x]);
    return parent[x];
}
void unionSet(int a, int b)
{
    int rootA = find(a);
    int rootB = find(b);
    if(rootA == rootB)
         printf("Elements are already in the same set.");
    else
    {
         parent[rootB] = rootA;
         printf("Sets merged successfully.");
    }
}
int main()
{
    int n, choice, a, b;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    makeSet(n);
    do
    {
         printf("\n\n--- DISJOINT SET OPERATIONS ---");
         printf("\n1. Find");
         printf("\n2. Union");
         printf("\n3. Display");
         printf("\n4. Exit");
         printf("\nEnter your choice: ");

scanf("%d", &choice);
switch(choice)
{
    case 1:
      printf("Enter element: ");
      scanf("%d", &a);
      if(a < 0 || a >= n)
         printf("Invalid element.");
      else
         printf("Representative: %d", find(a));
      break;
    case 2:
      printf("Enter two elements: ");
      scanf("%d %d", &a, &b);
      if(a < 0 || a >= n || b < 0 || b >= n)
         printf("Invalid elements.");
      else
         unionSet(a, b);
      break;
    case 3:
      printf("Element\tParent\n");
      for(a = 0; a < n; a++)
         printf("%d\t%d\n", a, find(a));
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
