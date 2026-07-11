#include<iostream>
using namespace std;
int main() {
 int a,b,c;
 cout<<"Enter three no's : ";
 cin>>a>>b>>c;
 if(a==b && b==c) cout<<"all no's are equal.";
   
 else if(a==b) cout<<"1st and 2nd no are equal.";
   
 else if(b==c) cout<<"2nd and 3rd no are equal.";

 else if(a>b && a>c) cout<<"1st no is larger.";  

 else if(a<b && b>c) cout<<"2nd no is larger.";

 else cout<<"3rd no. is larger.";
 
return 0;
}