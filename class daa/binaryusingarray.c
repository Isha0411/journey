#include<stdio.h>
void main(){
    int i,item=6,n=5,mid,low=0,high=n;
    int arr[]={2,4,6,8,10};
    // printf("enter length of array");
    // scanf("%d",&n);
    // printf("enter element of array: ");
    // for(i=0;i<n;i++){
    //     scanf("%d",&arr[i]);
    // 
    
    for(i=0;i<n;i++){
        mid=(high+low)/2;
        if(arr[mid]==item){
            printf("element found \n element found at position %d ",mid);
        break;
        }
        if(mid<item){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(arr[mid]!=item){
        printf("Element not found");
    }
}