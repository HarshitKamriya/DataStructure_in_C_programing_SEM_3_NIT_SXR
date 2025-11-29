#include<stdio.h>


#define size 100

int stack[size];
int top = -1;
void push(int val){
    stack[++top] = val;
}
int isEmpty(){
    if(top == -1){
        return 1;
    }
    return 0;

}
int isFull(){
    if(top == size-1) return 1;
    return 0;
}
int pop(){
    return stack[top--];
}
void printStack(){
    for(int i=0;i<=top;i++){
        printf("%d ",stack[i]);
    }

}

int main(){
    while (1) {
    int x;
    printf("Enter 1 for push, 2 for pop, 3 for isEmpty, 4 for isFull, 0 for exit: ");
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

        case 4:
            printf("Is Full: %d\n", isFull());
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
