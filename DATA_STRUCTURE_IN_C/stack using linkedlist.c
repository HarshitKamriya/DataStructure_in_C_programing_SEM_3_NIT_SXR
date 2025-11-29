#include<stdio.h>
#include<stdlib.h>


struct Node{
    int val;
    struct Node* next;
};
struct Node* stack = NULL;
struct Node* createNode(int val){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->val = val;
    temp->next= NULL;
    return temp;
}
void push(int val){
    if(stack == NULL){
        stack = createNode(val);
        return;
    }
    struct Node* temp = createNode(val);
    temp->next = stack;
    stack = temp;
}
int pop(){
    if(!isEmpty()){
        int val = stack->val;
        struct Node* temp = stack;
        stack = stack->next;
        free(temp);
        return val;
    }
    else{
        printf("the stack is empty");
    }
}
int isEmpty(){
    if(stack == NULL) return 1;
     return 0;
}
void printStack(){
    struct Node* temp = stack;
    while(temp != NULL){
        printf("%d",temp->val);
        temp = temp->next;
    }
}
int main(){
    while (1) {
    int x;
    printf("Enter 1 for push, 2 for pop, 3 for isEmpty, 0 for exit: ");
    scanf("%d", &x);

    int y = 0;

    switch (x) {
        case 0:
            y = 1;
            break;

        case 1: {
            int val;
            printf("Enter the value: ");
            scanf("%d", &val);
            push(val);
            break;
        }

        case 2:
            if (!isEmpty()) {
                printf("Popped: %d\n", pop());
            } else {
                printf("Stack is empty!\n");
            }
            break;

        case 3:
            printf("Is Empty: %d\n", isEmpty());
            break;
        default:
            printf("Invalid choice.\n");
            break;
    }

    if (y == 1) {
        break;
    }
}
    printStack();




    return 0;
}
