#include<iostream>
using namespace std;
#include<string>

int main() {
     string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    
    string s="my name is isha";
    int l=0;
    for(int i=0;i<s.length();i++){
        if(s[i]==' '){
            int r=i-1;
            while(l<=r){
                swap(s[l],s[r]);
                l++;
                r--;
            }
            l=i+1;
        }
    }
    for(int i=0;i<s.length();i++){
        cout<<s[i];
    }

return 0;
}