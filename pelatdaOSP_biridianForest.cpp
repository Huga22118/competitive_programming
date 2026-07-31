#include <bits/stdc++.h>
using namespace std;
bool valid (vector<vector<int>>& vis, int n, int m, int N, int M, vector<string>& grid){
    return !(n<0 || n>=N || m<0 || m>=M || grid[n][m] == 'T' || vis[n][m]);
}
int main(){
    int N,M; cin>>N>>M;
    vector<string> grid;
    vector<vector<int>> vis(N, vector<int>(M, 0));
    vector<vector<int>> steps(N, vector<int>(M,1500*1500));
    for (int i=0;i<N;i++){
        string s; cin>>s;grid.push_back(s);
    }
    int ans =0;
    pair<int,int> start,end;
    for (int i=0;i<N;i++){
        for (int j=0;j<M;j++){
            if (grid[i][j] == 'E') end.first = i, end.second = j;
            if (grid[i][j] == 'S') start.first = i, start.second = j;
        }
    }
    queue<pair<int,int>> q;
    q.push({end.first, end.second});
    vis[end.first][end.second] = 1;
    while (!q.empty()){
        auto [x,y] = q.front();q.pop();
        vis[x][y] = 1;
        if (valid(vis,x-1,y,N,M,grid)){
            q.push({x-1,y});
            steps[x-1][y] = min(steps[x][y]+1, steps[x-1][y]);
            vis[x-1][y] = 1;
        }
        if (valid(vis,x+1,y,N,M,grid)){
            q.push({x+1,y});
            steps[x+1][y] = min(steps[x][y]+1, steps[x+1][y]);
            vis[x+1][y] = 1;
        }
        if (valid(vis,x,y-1,N,M,grid)){
            q.push({x,y-1});
            steps[x][y-1] = min(steps[x][y]+1, steps[x][y-1]);
            vis[x][y-1] = 1;
        }
        if (valid(vis,x,y+1,N,M,grid)){
            q.push({x,y+1});
            steps[x][y+1] = min(steps[x][y]+1, steps[x][y+1]);
            vis[x][y+1] = 1;
        }
    }
    for (int i=0;i<N;i++){
        for (int j=0;j<M;j++){
            cout << (steps[i][j] == 1500*1500 ? 0 : steps[i][j]) << " ";
        }
        cout << '\n';
    }
    vector<pair<int,int>> breeders;
    for (int i=0;i<N;i++){
        for (int j=0;j<M;j++){
           // if (grid[i][j] >= '1' && grid[i][j] <= '9') //breeders.push_back({})
        }
    }
}