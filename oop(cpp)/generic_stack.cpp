#include<iostream>
using namespace std;
template<typename T>
class Stack{
    T s[20];
    int top=-1;
    public:
    void display_Top(){
        cout<<"Top Index : "<<top<<endl;
    }
    void push(T item){
        if(top<=99){
            top++;
            s[top]=item;
        }
        else{
            cout<<"stack overload"<<endl;
        }
    }
    void pop(){
        if(top>=0){
            T val=s[top];
            top--;
        }
        else{
            cout<<"stack underflow"<<endl;
        }
    }


    void display(){
        for(int i=0;i<=top;i++){
            cout<<s[i]<<" ";
        }
        cout<<endl;
    }
};
int main() {
 Stack<int> s_int;
 s_int.display_Top();
 s_int.push(5);
 s_int.push(7);
 s_int.push(9);
 s_int.push(11);
 s_int.display();
 s_int.pop();
 s_int.display();
 s_int.display_Top();

 cout<<endl<<endl;

 Stack<string> s_string;
 s_string.display_Top();
 s_string.push("abc");
 s_string.push("def");
 s_string.push("hij");
 s_string.push("klm");
 s_string.display();
 s_string.pop();
 s_string.display();
 s_string.display_Top();
return 0;
}