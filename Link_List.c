#include <stdio.h>
#include <malloc.h>
int main()
{
    struct node
    {
        int data;
        struct node *next;
    };
    struct node *first, *second, *third;
    first = (struct node *)malloc(4);
    printf("enter  data:");
    scanf("%d", &first->data);
    second = (struct node *)malloc(4);
    first->next = second;
    printf("enter  data:");
    scanf("%d", &second->data);
    third = (struct node *)malloc(4);
    second->next = third;
    printf("enter  data:");
    scanf("%d", &third->data);
    third->next = NULL;
    while (first != NULL)
    {
        printf("%d,", first->data);
        first = first->next;
    }

    return 0;
}