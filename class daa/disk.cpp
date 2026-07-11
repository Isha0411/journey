#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
//#include<cstdlib>
int main() {
    int start=23,mov=0;
    vector <int> process= {35,56,45,78,89,65,55};
    for(int i:process){
        mov+=abs(start-i);
        start=i;
    }
    cout<<"total movement is :" <<mov;
return 0;
}