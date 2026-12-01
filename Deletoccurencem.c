#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


void append(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* last = *head_ref;
    new_node->data = new_data;
    new_node->next = NULL;

    if (*head_ref == NULL) {
        *head_ref = new_node;
        return;
    }

    while (last->next != NULL) {
        last = last->next;
    }
    last->next = new_node;
}

int deleteAllOccurrences(struct Node** head_ref, int key) {
    struct Node* temp = *head_ref;
    struct Node* prev = NULL;
    int count = 0;


    while (temp != NULL && temp->data == key) {
        *head_ref = temp->next;
        free(temp);             
        temp = *head_ref;       
        count++;
    }

    
    while (temp != NULL) {
        
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        
        if (temp == NULL) {
            return count;
        }

        
        prev->next = temp->next;
        free(temp);
        count++;

        
        temp = prev->next;
    }

    return count;
}


void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    int n, val, key;

    
    if (scanf("%d", &n) != 1) return 0;

    
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        append(&head, val);
    }

    
    scanf("%d", &key);

  
    int deletedCount = deleteAllOccurrences(&head, key);

    
    printList(head);
    printf("Deleted = %d\n", deletedCount);

    return 0;
}
