#include<stdio.h>
#include<stdlib.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[],int low , int high){
    int p1 = low+1;
    int p2 = high;
    while(p1<=p2){
        if(arr[p1]<=arr[low]) p1++;
        else if(arr[p2]>arr[low]) p2--;
        else{
            swap(&arr[p1],&arr[p2]);
            p1++;
            p2--;
        }
    }
    swap(&arr[low],&arr[p2]);
    return p2;
}

void quickSort(int arr[],int low , int high){
    if(low>=high){
        return ;
    }
    int pi = partition(arr,low,high);
    quickSort(arr,low,pi-1);
    quickSort(arr,pi+1,high);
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
    quickSort(arr,0,n-1);
    printArray(arr,n);
    return 0;
}
