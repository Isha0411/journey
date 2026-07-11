#include<iostream>
using namespace std;

bool issort(int arr[],int size){
    if(size<=1)return true;
    if(arr[0]>arr[1])return false;
    bool ans=issort(arr+1,size-1);
    return ans;
}

int getsum(int arr[],int size){
    if(size==0)return 0;
    if(size==1)return arr[0];
    int remaining=getsum(arr+1,size-1);
    int total=arr[0]+remaining;
    return total;
}

bool linearsearch(int arr[],int size,int item){
    if(size==0)return false;
    if(arr[0]=item){
        return true;linearsearch(arr+1,size-1,item);
    }
    else linearsearch(arr+1,size-1,item);
}

bool binarysearch(int arr[],int l,int r,int item){
    int mid=l+(r-l)/2;
    if(r==-1)return false;
    if(l>=r)return false;
    if(arr[mid]==item)return true;
    if(arr[mid]>item){
        binarysearch(arr,l,mid-1,item);
    }
    else{
        binarysearch(arr,mid+1,r,item);
    }
}

int main() {
    int arr[]={2,4,5,6,10,14,19};
    int size=7;
    // if(issort(arr,size)){
    //     cout<<"Array is Sorted.";
    // }
    // else cout<<"Array is Not Sorted.";

    // cout<<"\n Sum of all elements of Array is : "<<getsum(arr,size);

    // if(linearsearch(arr,size,3)){
    //     cout<<"Element found.";
    // }
    // else cout<<"Element not found.";

    if(binarysearch(arr,0,size,6)){
        cout<<"Element found.";
    }
    else cout<<"Element not found.";
return 0;
}