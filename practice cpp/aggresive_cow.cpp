#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
bool is_sol(vector<int> stall,int c,int mid){
    int cowcount=1;
    int lastpos=stall[0];

    for(int i=0;i<stall.size();i++){
        if(mid<=abs(lastpos-stall[i])){
          cowcount++;
            if(cowcount==c)
                return true;
            lastpos=stall[i];
        }
    }

    return false;
}

int aggressive(vector<int> stall,int c){
    int l=0;
    int r=stall[stall.size()-1];
    int mid=l+(r-l)/2;
    int ans=-1;

    while(l<=r){
        if(is_sol(stall,c,mid)){
            l=mid+1;
            ans=mid;
        }
        else r=mid-1;
        mid=l+(r-l)/2;
    }
    return ans;
}

int main() {
    vector<int> stall={4,2,1,3,6};
    int cow=4;
    sort(stall.begin(),stall.end());
    cout<<"Maximum space between cows stall's is : "<<aggressive(stall,cow);
return 0;
}