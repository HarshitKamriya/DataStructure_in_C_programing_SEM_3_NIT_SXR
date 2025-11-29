#include<stdio.h>
#include<stdlib.h>
#define size 100

int queue[size];
int front = -1;
int rear = -1;
void enqueue(int val){
    if(isFull()){
        printf("The size is full");
        return;
    }
    if(front == -1){
        front = 0;
    }
    rear++;
    queue[rear] = val;
}
int dequeue(){
    if(isEmpty()){
        printf("The queue is Empty ");
        return -1;
    }
    return queue[front++];
}


int isFull(){
    if(rear == size-1){
        return 1;
    }
    return 0;
}

int isEmpty(){
    if(front == -1 || front > rear){
        return 1;
    }
    return 0;
}
int printQueue(){
    printf("The Queue containing element is : ");
    while(front<=rear){
        printf("%d ",queue[front++]);
    }
}

int main(){
    while(1){
        printf("Enter 1 Enqueue 2 Dequeue 3 isEmpty 4 isFull 0 exit : ");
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
            dequeue();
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
            int b = isFull();
            if(b==1){
                printf("the Queue is Full\n");
            }
            else{
                printf("The Queue is not Full\n");
            }
        }
    }
    printQueue();




    return 0;
}
