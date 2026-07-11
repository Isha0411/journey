#include<iostream>
using namespace std;
#include<vector>
int main() {
 vector<int>vec={1,2,3,4};
 cout<<vec[0]<<"\n";
 for(int i:vec){
    cout<<i<<" ";
 }
 cout<<"\n";
 cout<<"size= "<<vec.size()<<"\n";
 vec.push_back(5);
 vec.push_back(6);
 cout<<"elelments = ";
 for(int i:vec){
    cout<<i<<" ";
 }
cout<<"front ="<<vec.front()<<"\n";
cout<<"back ="<<vec.back()<<"\n";
cout<<"at(4) ="<<vec.at(4)<<"\n";
vec.pop_back();
cout<<"elelments = ";
for(int i:vec){
    cout<<i<<" ";
}
cout<<"\nsize= "<<vec.size()<<"\n";
cout<<"capcity= "<<vec.capacity()<<"\n";
return 0;
}