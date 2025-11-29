#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Enter the Elements  of array: ");
    int *arr = (int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int i=0;
    while(i<n){
        printf("%d ",arr[i]);
        int val = arr[i];
        i++;
        while(i<n && arr[i] == val){
            i++;
        }
    }
    return 0;
}
