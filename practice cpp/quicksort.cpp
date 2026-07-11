#include<iostream>
using namespace std;
#include<vector>

int partition(vector <int> &arr,int s,int e){
    int pivot =arr[s];
    int ct=0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivot)
            ct++;
    }
    swap(arr[ct+s],arr[s]);
    int i=s,j=e;
    while(i<(ct+s) && j>(ct+s)){

        while(arr[i]<=pivot)i++;

        while(arr[j]>pivot)j--;
        if(i<(ct+s) && j>(ct+s)){
            swap(arr[i++],arr[j--]);
        }
    }
    return ct+s;
    
}

void quicksort(vector <int> &arr,int s,int e){
    if(s>=e)return;
    int pos=partition(arr,s,e);
    quicksort(arr,s,pos-1);
    quicksort(arr,pos+1,e);
}

int main() {
    vector <int> arr={7,2,9,34,1,23,98,42,25};
    quicksort(arr,0,8);
    for(int i=0;i<9;i++){
        cout<<arr[i]<<" ";
    }
return 0;
}