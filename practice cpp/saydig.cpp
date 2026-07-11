#include<iostream>
using namespace std;
#include<string>

void saydig(int n,string arr[10]){
    if(n==0)return;
    int lastdig=n%10;
    n=n/10;
    saydig(n,arr);
    cout<<arr[lastdig]<<" ";
}

int main() {
    
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    int n;
    cout<<"enter no: ";
    cin>>n;
    // while(n!=0){
    //     int lastdig=n%10;
    //     cout<<arr[lastdig]<<" ";
    //     n=n/10;
    // }
    saydig(n,arr);
return 0;
}