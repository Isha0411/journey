#include<iostream>
using namespace std;
#include<string>
template <typename T>

class Swap{
    T num1,num2;
    public:
    Swap(T n1,T n2){
        num1=n1;
        num2=n2;
    }
    void swapping(){
        T temp=num1;
        num1=num2;
        num2=temp;
    }

    void display(){
        cout<<"num1= "<<num1<<endl;
        cout<<"num2= "<<num2<<endl;
    }
};

int main() {
    Swap<int> s_int(5,6);
    Swap<string> s_string("isha","pratishtha");
    s_int.swapping();
    s_int.display();
    s_string.swapping();
    s_string.display();
    return 0;
}