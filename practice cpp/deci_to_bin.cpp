#include<iostream>
using namespace std;

//code for decimal to binary conversion

int bin_to_deci(){
    int binnum,pow=1,rem=0,deci=0;
    cout<<"\n enter binary no : ";
    cin>>binnum;
    while(binnum>0){
        rem=binnum%10;
        deci+=rem*pow;
        pow*=2;
        binnum=binnum/10;
    }
    return deci;
}

//code for decimal to binary conversion

int deci_to_bin(){
    int rem=0,n,bin=0,pow=1;
    cout<<"\n enter decimal no : ";
    cin>>n;
    while(n!=0){
        rem=n%2;
        bin+=rem*pow;
        n=n/2;
        pow*=10;
    }
   return bin;
}

//code for 1's complement of a no

int comp_1s(){
    int comp=0,binary,rem=0,deci=0,pow=1;
    cout<<"\n enter binary no : ";
    cin>>binary;
    while(binary>0){
        rem=binary%10;
        deci+=(!rem)*pow;
        pow*=10;
        binary=binary/10;
    }
    cout<<"2's complement of deci is :"<<deci+1;
    return deci;
}

int comp_2s(int bin){
    cout<<"\n 1's complement :"<<bin;
    bin+=1;
    cout<<"\n 2's complement :"<<bin;
    return bin;
}


int main() {
    //cout<<"the binary to decimal conversion is : "<<bin_to_deci();
    //cout<<"\nthe decimal to binary conversion is : "<<deci_to_bin();
    cout<<"\nthe 1's complement of binary no is :"<<comp_1s();
    //cout<<"\nthe 2's complement of binary no is :"<<comp_2s(comp_1s());

return 0;
}