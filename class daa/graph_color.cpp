#include<iostream>
#include<vector>
using namespace std;

#define V 5

int color(int graph[V][V]){
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            if(graph[i][j]==1){

            }
        }

    }
    return true;
}
void solve(int row,vector<string>&board,vector<vector<string>>&ans,int n){
    return;}

int main(){
    vector <int> sol;
    int graph[V][V] = { { 0, 1, 0, 1, 0 },
                        { 1, 0, 1, 1, 1 },
                        { 0, 1, 0, 0, 1 },
                        { 1, 1, 0, 0, 1 },
                        { 0, 1, 1, 1, 0 } };
    
    color(graph[V][V] , sol);

    return 0;
}