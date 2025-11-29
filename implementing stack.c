#include <stdio.h>
#include <stdlib.h>

struct Node {
    int val;
    struct Node* next;
};

void push(struct Node** head, int value) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->val = value;
    temp->next = *head;
    *head = temp;
}

struct Node* pop(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head->next;
    printf("Popped: %d\n", head->val);
    free(head);
    return temp;
}
void peek(struct Node* head){
    if(head == NULL){
        printf("the head is null");
        return;
    }
    printf("%d\n",head->val);
};

int main() {
    struct Node* head = NULL;
    push(&head, 4);
    push(&head, 5);
    push(&head, 6);

    head = pop(head);
    head = pop(head);
    peek(head);
    head = pop(head);

    return 0;
}
