#include<iostream>
using namespace std;
int main() {
 string s,vowel="";
 int v=0,c=0;
 cout<<"Enter String : ";
 getline(cin,s);
 cout<<"\nconsonents: ";
 for(int i=0;i<s.length();i++){
    switch (s[i])
    {
    case 'a' :
        vowel+=s[i];
        v++;
        break;
    case 'e' :
        vowel+=s[i];
        v++;
        break;
    case 'i' :
        vowel+=s[i];
        v++;
        break;
    case 'o' :
        vowel+=s[i];
        v++;
        break;
    case 'u' :
        vowel+=s[i];
        v++;
        break;
    
    default:
        cout<<s[i];
        c++;
        break;
    }
 }
cout<<"\nTotal Consonents: "<<c;
cout<<"\nvowels : "<<vowel;
cout<<endl<<"Total Vowels: "<<v;
return 0;
}