#include<iostream>
using namespace std;

void sortarray(int arr[],int n){
    if(n<=1)return;
    for(int i=0;i<n;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }
    sortarray(arr,n-1);
}

int main() {
    int arr[]={5,2,8,4,1,10,0,3,45,32};
    int n=10;
    sortarray(arr,n);
    for(int i:arr){
        cout<<i<<" ";
    }
return 0;
}