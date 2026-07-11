#include<iostream>
using namespace std;

// code to reverse an array

void reverse_array(int arr[],int size){
    int i=0,j=size-1,temp;
    while(i<size/2 ){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
}

int main() {
int arr[10]={4,2,7,8,1,2,5};
for(int i=0;i<7;i++){
    cout<<arr[i]<<" ";
}
cout<<"\n";
reverse_array(arr,7);
for(int i=0;i<7;i++){
    cout<<arr[i]<<" ";
}
return 0;
}