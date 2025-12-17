#include<stdio.h>
int binary_search(int arr[],int left,int right,int key){
    while(left<=right){
        int mid=left+(right-left)/2;
        if(arr[mid]==key){
            return mid;
        }
        if(arr[mid]<key){
            left=mid+1;
        }else{
            right=mid-1;
        }
        
    }
    return -1;
}
int main(){
    int array[]={1,2,3,4,5,7,8};
    int size=sizeof(array)/sizeof(array[0]);
    int key=3;
    int result=binary_search(array,0,size-1,key);
    if(result==-1){
        printf("Element is not present in array");
    }else{
        printf("Element is present at index %d",result);
    }
    return 0;
}