#include <stdio.h>

void xor_swap(int *x,int *y){
    *y=*x^*y;
    *x=*x^*y;
    *y=*x^*y;
}

void reverse_array(int arr[], int len){
    int left,right=len-1;
    for(left=0;left<=right;left++,right--){
        xor_swap(&arr[left],&arr[right]);
    }
}

int main(){
    int arr[]={0,1,2,3,4,5,6,7,8,9,10};
    int len=sizeof(arr)/sizeof(arr[0]);
    printf("Original array:\n");
    for(int i=0;i<len;i++){ 
        printf("%d ",arr[i]);
    }
    reverse_array(arr,len);
    printf("\nReversed array:\n");
    for(int i=0;i<len;i++){ 
        printf("%d ",arr[i]);
    }
    printf("\n");  
    return 0;
}