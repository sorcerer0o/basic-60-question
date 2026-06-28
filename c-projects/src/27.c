#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *createNode(int data)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct Node *deleteNode(struct Node *head, int target)
{
    if (head == NULL) return NULL;

    if (head->data == target)
    {
        struct Node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct Node *prev = head;
    while (prev->next != NULL && prev->next->data != target)
        prev = prev->next;

    if (prev->next == NULL) return head;

    struct Node *temp = prev->next;
    prev->next = temp->next;
    free(temp);
    return head;
}

void printList(struct Node *head)
{
    while (head)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void freeList(struct Node *head)
{
    while (head)
    {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(40);

    printf("Original List: ");
    printList(head);

    int target = 30;
    head = deleteNode(head, target);
    printf("List after deleting %d: ", target);
    printList(head);

    freeList(head);
    return 0;
}