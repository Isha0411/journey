#include<stdio.h>
void main(){
    int i=0,item;
    int arr[] = {5,2,8,7,13,17};
    printf("enter element to search: ");
    scanf("%d",&item);
    for(i=0;i<5;i++){
        if(item == arr[i]){
            printf("element found \n element found at %d position",i);
            break;
        }
    }
    if((i==5) && (arr[i]!=item)){
        printf("element not found");
    }
}