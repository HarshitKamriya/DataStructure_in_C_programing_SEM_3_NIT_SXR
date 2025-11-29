#include<stdio.h>
#include<stdlib.h>

struct Node{
    int val;
    struct Node* left;
    struct Node* right;

};
struct Node* createNode(int val){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->val = val;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

struct Node* insert(struct Node* root, int val){
    if(root == NULL) return createNode(val);
    if(root->val>val){
        root->left = insert(root->left,val);
    }
    else if(root->val<val){
        root->right = insert(root->right,val);
    }
    return root;
}
struct Node* findmin(struct Node* root){
    while(root->left != NULL){
        root = root->left;
    }
    return root;
}
struct Node* delete(struct Node* root,int val){
    if(root == NULL) return root;
    if(root->val>val){
        root->left = delete(root->left,val);
    }
    else if(root->val<val){
        root->right = delete(root->right,val);
    }
    else{
        if(root->left == NULL){
            struct Node* temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL){
            struct Node* temp = root->left;
            free(root);

            return temp;
        }
        struct Node* temp = findmin(root->right);
        root->val = temp->val;
        root->right = delete(root->right,temp->val);
    }

}




void inorder(struct Node* root){
    if(root == NULL) return;
    inorder(root->left);
    printf("%d ",root->val);
    inorder(root->right);
}

int main(){
    struct Node* root = NULL;
    int n;
    printf("Enter the number of nodes you want to insert: ");
    scanf("%d",&n);
    printf("Enter the  elements: ");
    int *arr = (int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++){
        root = insert(root,arr[i]);
    }

    inorder(root);

    printf("\n");

    root = delete(root,arr[0]);
    inorder(root);






 return 0;
}
