#include<iostream>
using namespace std;
int main() {
 int n,i,j;
 char ch;
 cout<<"enter n : ";
 cin>>n;

//code for square abcd pattern 

 for (i=1;i<=n;i++){
    ch = 'A';
    for(j=1;j<=n;j++){
        cout << ch<<" ";
        ch++;
    }
    cout<<"\n";
 }

 //code for square continuous no print pattern
cout<<"\n";

int count=1;
 for (i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        (count<10)?cout <<count<<"  ":cout << count<<" ";
        count++;
    }
    cout<<"\n";
 }

 //code for right angle triangle with *

 cout<<"\n";

 for (i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        cout<<"* ";
    }
    cout<<"\n";
 }

//code for right angle triangle with count from 1 to ---

 cout<<"\n";
 count=1;
 for (i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        (count<10)?cout <<count<<"  ":cout << count<<" ";
        count++;
    }
    cout<<"\n";
 }

//code for right angle triangle with current no of i

 cout<<"\n";
 for (i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        cout<<i <<" ";
    }
    cout<<"\n";
 }

 //reverse triangle print

 cout<<"\n";
 for (i=1;i<=n;i++){
    for(j=i;j>=1;j--){
        cout<<j <<" ";
    }
    cout<<"\n";
 }

 //code for reverse tringle with abcd 

 cout<<"\n";
 for (i=0;i<n;i++){
    ch='A'+i;
    for(j=i;j>=0;j--){
        cout<<ch <<" ";
        ch--;
    }
    cout<<"\n";
 }

 // code for tringle with ABCD TO-----

 cout<<"\n";
 ch='A';
 for (i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        cout<<ch<<" ";
        ch++;
    }
    cout<<"\n";
 }

// code for inverted triangle pattern

cout<<"\n";
for (i=0;i<n;i++){
    for (j=0;j<i;j++){
        cout<<"  ";
    }
    for(j=0;j<n-i;j++){
        cout<<i+1<<" ";
    }
    cout<<"\n";
}

// pyramid pattern with no 
cout<<"\n";
for(i=1;i<=n;i++){
    for(j=n-i;j>=1;j--){
        cout<<"  ";
    }
    for(j=1;j<=i;j++){
        cout<<j<<" ";
    }
    for(j=i-1;j>=1;j--){
        cout<<j<<" ";
    }
    cout<<"\n";
}

// code for hollow diamond pattern

cout<<"\n";
for(i=1;i<=n;i++){
    for(j=n-i;j>=1;j--){
        cout<<"  ";
    }
    for(j=1;j<=i;j++){
        (j==1)?cout<<"* ":cout<<"  ";
    }
    for(j=i-1;j>=1;j--){
        (j==1)?cout<<"* ":cout<<"  ";
    }
    cout<<"\n";
}
for(i=n-1;i>=0;i--){
    for(j=n-i;j>=1;j--){
        cout<<"  ";
    }
    for(j=1;j<=i;j++){
        (j==1)?cout<<"* ":cout<<"  ";
    }
    for(j=i-1;j>=1;j--){
        (j==1)?cout<<"* ":cout<<"  ";
    }
    cout<<"\n";
}
return 0;
}