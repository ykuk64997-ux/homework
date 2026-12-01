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


void splitList(struct Node* head, struct Node** firstHalf, struct Node** secondHalf) {
    
    if (head == NULL || head->next == NULL) {
        *firstHalf = head;
        *secondHalf = NULL;
        return;
    }

    struct Node* slow = head;
    struct Node* fast = head->next;

    
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    
    *firstHalf = head;
    *secondHalf = slow->next;
    slow->next = NULL;
}


void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL");
}

int main() {
    int n, val;
    if (scanf("%d", &n) != 1) return 0;

    struct Node* head = NULL;
    struct Node* tail = NULL;

  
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

    struct Node* first = NULL;
    struct Node* second = NULL;

    splitList(head, &first, &second);

    printf("First: ");
    printList(first);
    printf("  Second: ");
    printList(second);
    printf("\n");

    return 0;
}
