#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
vector<int> merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=m-1,j=n-1,k=m+n-1;
        if(n!=0){
            while(j>=0){
                if((i>=0) && (nums1[i]>nums2[j])){
                    nums1[k]=nums1[i];
                    k--;
                    i--;
                }
                else{
                    nums1[k]=nums2[j];
                    k--;
                    j--;
                }
            }
        }
    return nums1;
    }

int main() {
    vector<int> nums1={};
    vector<int> nums2={1};
    vector<int> ans{1};
    ans=merge(nums1,0,nums2,1);
    for(int i:nums1){
          cout<<i<<" ";
    }
    return 0;
}