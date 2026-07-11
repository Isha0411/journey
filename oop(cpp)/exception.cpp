#include<bits/stdc++.h>
using namespace std;
int main() {
 try{
    int a,b;
    cout<<"Enter two no: ";
    cin>>a>>b;
    if(b==0){
        throw -1;
    }
    else{
        cout<<"Division: "<<a/b;
    }
 }
 catch(int e){
    cout<<"Division by zero not possible.";
 }
return 0;
}