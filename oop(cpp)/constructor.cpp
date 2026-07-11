#include<iostream>
using namespace std;

class Time {
    public:
        int hr;
        int min;
        Time(){
            hr=min=0;
        }
        Time(int hr,int min){
            this->hr=hr;
            this->min=min;
        }
        void add(int m){
            if((min+m)>=60){
                hr+=(min+m)/60;
                min=(min+m)%60;
            }
            else{
                min+=m;
            }
            // return hr,min;
        }

};
int main() {
 Time t1;
 t1.add(60);
 t1.add(40);
 Time t2(25,10);
 t2.add(30);
 cout<<"Through t1 -> ";
 cout<<"\thour: "<<t1.hr<<"  min: "<<t1.min<<endl;
 cout<<"\nThrough t2 -> ";
 cout<<"\thour: "<<t2.hr<<"  min: "<<t2.min<<endl;
 
 return 0;
}