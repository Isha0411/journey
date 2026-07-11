#include<iostream>
#include<string>
using namespace std;
int start=0;
int main() {
 string str1,str2;
 cout<<"enter string 1: ";
 cin>>str1;
 cout<<"enter string 2: ";
 cin>>str2;
 int count=0;
 for(int i=0;i<str1.length();i++){
    for(int j=start+1;j<=str2.length();j++){
        if(str1[i]==str2[j]){
            count++;
            cout<<str2[j];
            start=j;
        }
        if(start==str2.length())
            break;
    }
 }
 cout<<"\ntotal count is : "<<count;
return 0;
}