#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node* left;
    struct Node* right;
};

void insert(struct Node** root,int value){

    if (*root == NULL) {
        *root = (struct Node*)malloc(sizeof(struct Node));
        (*root)->val = value;
        (*root)->left = NULL;
        (*root)->right = NULL;
        return;
    }
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->left =   NULL;
    temp->right = NULL;
    temp-> val = value;
    struct Node* current = *root;
    while (current != NULL) {
        if (value < current->val) {
            if (current->left == NULL) {
                current->left = temp;
                return;
            }
            current = current->left;
        } else {
            if (current->right == NULL) {
                current->right = temp;
                return;
            }
            current = current->right;
        }
    }
}


void inorder(struct Node* root){
    if(root == NULL ){
        return;
    }
    inorder(root->left);
    printf("%d\n",root->val);
    inorder(root->right);
}
void preorder(struct Node* root){
    if(root == NULL){
        return;
    }
    printf("%d\n",root->val);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct Node* root){
    if(root == NULL){
        return;
    }

    postorder(root->left);

    postorder(root->right);
    printf("%d\n",root->val);
}
int main(){
    struct Node* root =  (struct Node*)malloc(sizeof(struct Node));
    root->left =  NULL;
    root->right = NULL;
    root-> val = 3;
    insert(&root,4);
    insert(&root,5);
    insert(&root,6);
    insert(&root,7);
    insert(&root,8);
    printf("the preorder traversal is \n");
    preorder(root);
    printf("the inorder traversal is \n");
    inorder(root);
    printf("the postorder traversal is \n");
    postorder(root);
}
