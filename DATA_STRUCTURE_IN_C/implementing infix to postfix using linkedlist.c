#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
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

char pop(struct Node** head) {
    if (head == NULL) return NULL;
    struct Node* temp = *head;
    *head = *head->next;
    char value = temp->val;
    free(temp);
    return  value;
}
int peek(struct Node* head){
    if(head == NULL){
        return NULL;
    }
    return head->val;
};


int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

void infixToPostfix(char* exp) {
    struct Node* head = NULL;
    for (int i = 0; exp[i] != '\0'; i++) {
        char c = exp[i];

        if (isalnum(c)) {
            printf("%c", c);
        } else if (c == '(') {
            push(&head,c);
        } else if (c == ')') {
            while (peek(&head) != '(')
                printf("%c", pop(&head));
            pop(&head);
        } else {
            while (precedence(c) <= precedence(peek()) && peek(&head) != '(')
                printf("%c", pop(&head));
            push(c);
        }
    }

    while (top != -1)
        printf("%c", pop(&head));
    printf("\n");
}

int main() {
    char exp[MAX];
    printf("Enter infix expression: ");
    scanf("%s", exp);
    printf("Postfix expression: ");
    infixToPostfix(exp);
    return 0;
}
