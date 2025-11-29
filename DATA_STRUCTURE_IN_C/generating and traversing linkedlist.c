#include<stdio.h>
#include<stdlib.h>
struct Node{
    int val;
    struct Node* next;
};

struct Node* createNode(int val){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->val = val;
    temp->next = NULL;
    return temp;
}
struct Node* createLinkedList(struct Node* head,int val){
    if(head == NULL) return createNode(val);
    struct Node* temp = head;
    struct Node* n1= createNode(val);
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n1;
    return head;
}
void printLinkedList(struct Node* head){
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d ",temp->val);
        temp = temp->next;
    }
}

int main(){
    struct Node* head = NULL;
    while(1){
        printf("Enter 1 insert 0 exit");
        int x;
        scanf("%d",&x);
        if(x==1){
            int val ;
            printf("Enter the value: ");
            scanf("%d",&val);
            head = createLinkedList(head,val);
        }
        else{
            break;
        }
    }
    printLinkedList(head);
}
