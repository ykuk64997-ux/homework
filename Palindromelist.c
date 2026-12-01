#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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


struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    struct Node* next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}


bool isPalindrome(struct Node* head) {
    if (head == NULL || head->next == NULL) {
        return true;
    }

    
    struct Node* slow = head;
    struct Node* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

  
    struct Node* secondHalf = reverseList(slow);
    struct Node* firstHalf = head;

    
    struct Node* temp = secondHalf;
    bool result = true;
    while (temp != NULL) {
        if (firstHalf->data != temp->data) {
            result = false;
            break;
        }
        firstHalf = firstHalf->next;
        temp = temp->next;
    }

    
    reverseList(secondHalf);

    return result;
}

int main() {
    int n, val;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Palindrome\n");
        return 0;
    }

    struct Node* head = NULL;
    struct Node* tail = NULL;


    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        struct Node* newNode = createNode(val);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    if (isPalindrome(head)) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

  
    while (head != NULL) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
