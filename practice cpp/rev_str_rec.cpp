#include<iostream>
using namespace std;

void rev_str(int l,int r,string &str){
    if(l>r)return;
    swap(str[l],str[r]);
    rev_str(l+1,r-1,str);
}

void print(string str){
    for(int i=0;i<str.length();i++){
        cout<<str[i]<<" ";
    }
}


int power(int x,int n){
        if(n==0)return 1;
        if(n==1)return x;
        int ans=power(x,n/2);
        if(n%2==0)return ans*ans;
        else return x*ans*ans;
    }

int main() {
// string str="ishasoni";
// rev_str(0,str.length()-1,str);
// print(str);

cout<<power(2,10);

return 0;
}