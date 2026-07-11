#include<iostream>
using namespace std;

int fact(int a){
    int factn=1;
    for(int i=a;i>=1;i--){
        factn*=i;
    }
    return factn;
}

int main() {
 int n,r;
 cout<<"enter value of n = ";
 cin>>n;
 cout<<"enter value of r = ";
 cin>>r;
 int nCr=(fact(n))/(fact(r)*fact(n-r));
 cout<<"value of nCr is: "<<nCr;
return 0;
}