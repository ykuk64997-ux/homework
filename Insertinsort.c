#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

struct Node* insertSorted(struct Node* head, int x) {
    struct Node* newNode = createNode(x);

  
    if (head == NULL || x < head->data) {
        newNode->next = head;
        return newNode;
    }

    
    struct Node* current = head;
    while (current->next != NULL && current->next->data < x) {
        current = current->next;
    }

    
    newNode->next = current->next;
    current->next = newNode;

    return head;
}


void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int n, val, x;
    struct Node* head = NULL;
    struct Node* tail = NULL;

    
    if (scanf("%d", &n) != 1) return 0;

  
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        struct Node* newNode = createNode(val);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

  
    scanf("%d", &x);

    
    head = insertSorted(head, x);
    printList(head);

    return 0;
}
