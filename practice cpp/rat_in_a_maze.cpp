#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

bool issafe(int x,int y,vector<vector<int>>m,int n,vector<vector<int>> visit){
    if((x>=0 && x<n)&&(y>=0 && y<n)&& visit[x][y]==0 && m[x][y]==1){
        return true;
    }
    else
        return false;
}

void solve(vector<vector<int>>m,int n,int x,int y,string path,vector<vector<int>> visit,vector<string>& ans){
    if(x==n-1 && y==n-1){
        ans.push_back(path);
        return;
    }
    visit[x][y]=1;

    int newx=x+1;
    int newy=y;
    if(issafe(newx,newy,m,n,visit)){
        path.push_back('D');
        solve(m,n,newx,newy,path,visit,ans);
        path.pop_back();
    }

    newx=x;
    newy=y-1;
    if(issafe(newx,newy,m,n,visit)){
        path.push_back('L');
        solve(m,n,newx,newy,path,visit,ans);
        path.pop_back();
    }

    newx=x;
    newy=y+1;
    if(issafe(newx,newy,m,n,visit)){
        path.push_back('R');
        solve(m,n,newx,newy,path,visit,ans);
        path.pop_back();
    }

    newx=x-1;
    newy=y;
    if(issafe(newx,newy,m,n,visit)){
        path.push_back('U');
        solve(m,n,newx,newy,path,visit,ans);
        path.pop_back();
    }

    visit[x][y]=0;

}

vector<string> findpath(vector<vector<int>>&m,int n){
    vector<string> ans;
    if(m[0][0]==0)
        return ans;
    int srcx=0;
    int srcy=0;
    string path="";
    vector<vector<int>> visit=m;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            visit[i][j]=0;
        }
    }
    solve(m,n,srcx,srcy,path,visit,ans);
    sort(ans.begin(),ans.end());

    return ans;

}

int main() {
 vector<vector<int>> m={{1,0,0,0},
                        {1,1,0,1},
                        {1,1,0,0},
                        {0,1,1,1}};
vector<string> path=findpath(m,4);

for(int i=0;i<4;i++){
    cout<<path[i]<<endl;
}

return 0;
}