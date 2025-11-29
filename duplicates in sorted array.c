#include<stdio.h>
int main(){
    int arr[] = {1,2,3,4,4,5};
    int j =0;
    for(int i=1;i<6;i++){
        if(arr[j] == arr[i]){
            arr[i] = 0;
        }
        else{
            j++;
        }
    }
    for(int i=0;i<6;i++){
        if(arr[i] != 0){
            printf("%d\n",arr[i]);
        }

    }












    return 0;
}
