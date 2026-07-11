#include<iostream>
using namespace std;
int mySqrt(int x) {
    int l=0,r=x;
    long long mid=l+(r-l/2),ans;

    while(l<=r){
        if(x==(mid*mid))return mid;
        else if((mid*mid)<x){
            l=mid+1;
            ans=mid;
        }
        else r=mid-1;
        mid=l+(r-l)/2;
    }
    return ans;
}
double exact(int x,int root,int val){
    double floor=1;
    double ans=root;
    for(int i=0;i<val;i++){
        floor/=10;
        for(double j=ans;j*j<x;j+=floor){
            ans=j;
        }
    }
    return ans;
}

int main(){
    int n;
    cout<<"enter no:";
    cin>>n;
    int sqrt=mySqrt(n);
    cout<<"square root is: "<<exact(n,sqrt,3);;
    return 0;
}