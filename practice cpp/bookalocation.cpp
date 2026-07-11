#include<iostream>
using namespace std;
#include<vector>

bool is_sol(vector<int>arr, int mid, int n){
    int stu=1,pagesum=0;
    for(int i=0;i<arr.size();i++){
        if(pagesum+arr[i]<=mid)
            pagesum+=arr[i];
        else{
            stu++;
            if((stu>n) || (arr[i]>mid))
                return false;
            pagesum=arr[i];
        }
    }
    return true;
}

int bookalloc(vector<int> arr,int n){
    int l=0,ans=0,r=0;
    for(int i=0;i<arr.size();i++){
        r+=arr[i];
    }
    int mid=l+(r-l)/2;
    while(l<=r){
        if(is_sol(arr,mid,n)){
            r=mid-1;
            ans=mid;
        }
            else l=mid+1;
        mid=l+(r-l)/2;
    }
    return ans;
}

int main() {
    vector <int> arr={5,5,5,5};
    int n=2;
    int ans=bookalloc(arr,n);
    cout<<"the max allocated pages: "<<ans;
return 0;
}