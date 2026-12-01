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


const char* getOrdinalSuffix(int n) {
    if (n % 100 >= 11 && n % 100 <= 13) {
        return "th";
    }
    switch (n % 10) {
        case 1:  return "st";
        case 2:  return "nd";
        case 3:  return "rd";
        default: return "th";
    }
}


void findNthFromEnd(struct Node* head, int n) {
    if (head == NULL || n <= 0) {
        printf("Invalid\n");
        return;
    }

    struct Node* fast = head;
    struct Node* slow = head;

    
    for (int i = 0; i < n; i++) {
        if (fast == NULL) {
            printf("Invalid\n"); // n is larger than the list length
            return;
        }
        fast = fast->next;
    }

    
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    printf("%d%s from end = %d\n", n, getOrdinalSuffix(n), slow->data);
}

int main() {
    int size, val, n;
    struct Node *head = NULL, *tail = NULL;

  
    if (scanf("%d", &size) != 1) return 0;

    
    for (int i = 0; i < size; i++) {
        scanf("%d", &val);
        struct Node* newNode = createNode(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    
    scanf("%d", &n);

    findNthFromEnd(head, n);

  
    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
