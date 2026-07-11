#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

// int fcfs(vector<int> vec,int point){
//     int total_mov=0;
//     for( int i : vec){
//         cout<<abs(i-point)<<"\n";
//         total_mov += abs(i-point);
//         point=i;
//     }
//     return total_mov;
// }




int main() {

vector <int> process = {1,2,3,4,5}; 
vector <int> burst = {4,3,5,6,2};
vector <int> flag = {};
int wait_time=0,turn_around=0;
for(int i : process){
    if(i==1 ){
        wait_time=0;
        cout<<"waiting time for "<<i<<" => "<<wait_time<<"\n";
        continue;;
    }
    else{
    wait_time+=burst.at(i-2);
    turn_around=wait_time+burst.at(i-1);
    cout<<"waiting time for "<<i<<" => "<<wait_time<<"\n";
    }
}
int avg_time=wait_time/5;
cout<<"waiting time is : "<<wait_time<<"\n";
cout<<"average time is : "<<avg_time<<"\n";
cout<<"turn_around time is : "<<turn_around;



// vector<int> vec = {54,97,73,128,15,44,110,34,35};
// int point=23;

// int total_mov=fcfs(vec,point);
// cout<<"total movement of head in fcfs : "<<total_mov<<"\n";

// sort(vec.begin(),vec.end());
// total_mov=fcfs(vec,point);
// cout<<"total movement of head in sstf: "<<total_mov<<"\n";

return 0;
}