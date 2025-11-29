#include<stdio.h>
#include<stdlib.h>
void selectionSort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        int temp = arr[i];
        int idx = i;
        for(int j=i+1;j<size;j++){
            if(arr[j]<temp){
                temp = arr[j];
                idx = j;
            }
        }

        int x = arr[i];
        arr[i] = arr[idx];
        arr[idx] = x;
    }
}
void printArray(int arr[],int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}
int main(){
    int n;
    printf("Enter the size of Array : ");
    scanf("%d",&n);
    int *arr = (int*)malloc(n*sizeof(int));
    printf("Enter the elements of the array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    selectionSort(arr,n);
    printArray(arr,n);
    return 0;
}

