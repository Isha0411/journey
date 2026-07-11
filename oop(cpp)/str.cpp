#include<iostream>
using namespace std;
#include<string>

int msb(string str){
    for(int i=0;i<str.size();i++){
        if(str[i]=='1')
            return i;
    }
    return 0;
}

int paritycheck(string str){
    int cnt=0;
    for(int i=0;i<str.size();i++){
        if(str[i]=='1'){
            cnt++;
        }
    }
    if(cnt%2==0)return 1;
    else return 0;

}

int lsb(string str){
    for(int i=str.size()-1;i>0;i--){
        if(str[i]=='1')
            return i;
    }
    return -1;
}

int main() {
    string str;
    cout<<"Enter string: ";
    cin>>str;
    cout<<paritycheck(str)<<" # "<<lsb(str)<<" @ "<<msb(str);

return 0;
}