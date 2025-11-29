#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node* next;
};

struct Node* createNode(int val){
    struct Node* temp= (struct Node*)malloc(sizeof(struct Node));
    temp->val = val;
    temp->next = NULL;
    return temp;
}

struct Node* front = NULL;
struct Node* rear = NULL;


void enqueue(int val){
    if(front == NULL){
        front = rear = createNode(val);
        return;
    }
    struct Node* temp = createNode(val);
    rear->next = temp;
    rear = temp;
}
int dequeue(){
    if(!isEmpty()){
        if(front->next == NULL){
            int val = front->val;
            front =rear = NULL;
            return val;
        }
        int val = front->val;
        struct Node* temp = front;
        front = front->next;
        free(temp);
        return val;
    }

}
int peek(){
    if(!isEmpty()){
        return front->val;
    }
    printf("The Queue is Empty");
    return -1;
}

int isEmpty(){
    if(front == NULL) return 1;
    return 0;

}
int printQueue(){
    struct Node* temp = front;
    while(temp != NULL){
        printf("%d ",temp->val);
        temp = temp->next;
    }
}

int main(){
    while(1){
        printf("Enter 1 Enqueue 2 Dequeue 3 isEmpty 4 Peek 0 exit : ");
        int x;
        scanf("%d",&x);
        if(x==0){
            break;
        }
        else if(x== 1){
            int val;
            printf("Enter the value: ");
            scanf("%d",&val);
            enqueue(val);
        }
        else if(x == 2){
            printf("\n %d ",dequeue());
        }
        else if(x==3){
            int b = isEmpty();
            if(b==1){
                printf("the Queue is Empty\n");
            }
            else{
                printf("The Queue is not Empty\n");
            }
        }
        else if(x==4){
            printf("\n %d ",peek());
        }
    }
    printQueue();



    return 0;
}

