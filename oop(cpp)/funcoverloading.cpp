#include<iostream>
using namespace std;

int add(int a,int b,int c){
    return a+b+c;
}

int add(int a=10,int b=10){
    return a+b;
}

double add(double a,double b){
    return a+b;
}


int main() {
 cout<<"without parameter "<<add()<<endl;
 cout<<"with 2 parameter "<<add(6,3)<<endl;
 cout<<"with 3 parameter "<<add(7,3,9)<<endl;
 cout<<"with 1 parameter "<<add(15)<<endl;
 cout<<"with float parameter "<<add(3.3,89.2)<<endl;
return 0;
}