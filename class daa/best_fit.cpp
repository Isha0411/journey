#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

void best_fit(vector<int> memory,vector<int> program){
    vector<int> schedule;
    int tp=0;
    for(int i:program){
        cout<<i<<"will get space at =>";
        for(int j:memory){
            if(i<=j){
                tp=tp+j;
                auto it=memory.find(memory.begin(),memory.end());
                break;
            }
            else{
                if(memory.back()==j){
                    cout<<j<<" will not get memory.\n";
                }
                else{
                    cout<<j<<"=>";
                    continue;
                }
            }
        }cout<<"\n";
    }
    cout<<"total memory used is : "<<tp;
}

int main() {
vector<int> memory={200,500,300,100,800,600};
sort(memory.begin(),memory.end());
vector<int> program={300,200,500,100,700,400,200};
best_fit(memory,program);
return 0;
}