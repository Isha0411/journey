#include<iostream>
using namespace std;
class Student{
    private:
        string stu_name;
        int roll_no,marks;
    public:
        Student(string stu_name,int roll_no,int marks){
            this->stu_name=stu_name;
            this->roll_no=roll_no;
            this->marks=marks;
        }
        void show_data(){
            cout<<"\nName: "<<this->stu_name;
            cout<<"\tRoll no: "<<this->roll_no;
            cout<<"\tMarks: "<<this->marks;
        }
        
        void show_grade(){
            cout<<"\tGrade: ";
            if (90<=marks<=100)
                cout<<"A+";
            else if (80<=marks<90)
                cout<<"A";
            else if (70<=marks<80)
                cout<<"B+";
            else if (60<=marks<70)
                cout<<"B";
            else if (50<=marks<60)
                cout<<"C+";                
        }

};

int main(){
    Student s1("Bhumi",123,85);
    Student s2("Pratishtha",125,75);
    s1.show_data();
    s1.show_grade();
    s2.show_data();
    s2.show_grade();
    return 0;
}