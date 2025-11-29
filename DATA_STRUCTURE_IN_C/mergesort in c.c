#include<stdio.h>
#include<stdlib.h>
void merge(int a[],int sp,int ep,int m){
       int p1 = sp;
       int p2 = m+1;
       int p3 = 0;
       int *temp  = (int*)malloc((ep-sp+1)*sizeof(int));
       while(p1<=m && p2<=ep){
            if(a[p1]<=a[p2]){
                temp[p3++] = a[p1++];
            }
            else{
                temp[p3++] = a[p2++];
            }
       }
       while(p1<=m){
            temp[p3++] = a[p1++];
       }
       while(p2<=ep){
            temp[p3++] = a[p2++];
       }
       for(int i=0;i<ep-sp+1;i++){
            a[sp+i] = temp[i];
       }
       free(temp);
}
void printArray(int arr[],int size){
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
    }
}
void mergesort(int arr[],int sp,int ep){
    if(sp>=ep) return;
    int mid = sp +(ep-sp)/2;
    mergesort(arr,sp,mid);
    mergesort(arr,mid+1,ep);
    merge(arr,sp,ep,mid);
}

int main(){
    int n;
    printf("Enter the size of array :  ");
    scanf("%d",&n);
    int *arr = (int*) malloc(n*sizeof(int));
    printf("Enter the elements of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    mergesort(arr,0,n-1);
    printArray(arr,n);
}

