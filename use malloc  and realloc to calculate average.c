#include<stdio.h>
#include<stdlib.h>
int main(){
    int  *arr = (int *)malloc(4 * sizeof(int));
    for(int i=0;i<4;i++){
        scanf("%d",&arr[i]);
    }
    int sum = 0;
    for(int i=0;i<4;i++){
        sum += arr[i];
    }
    printf("%.2f\n",sum/4.0);
    arr = (int *)realloc(arr,14*sizeof(int));

    for(int i=4;i<14;i++){
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    printf("%.2f",sum/14.0);


}

