#include<iostream>
using namespace std;
class A{
    public :
    static int a,b;
    static int sum(){
        return a+b;
    }
};
int A::a=5;
int A::b=7;
int main() {
    cout<<"Sum: "<<A::sum();

return 0;
}