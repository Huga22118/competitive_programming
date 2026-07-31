#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll lad = 1500*1500;
bool valid(vector<vector<bool>>& vis, ll n, ll m, ll N, ll M, vector<string>& grid){
    return !(n<0 || n>=N || m<0 || m>=M || grid[n][m] == 'T' || vis[n][m]);
}
signed main(){
    ll N, M; cin>>N>>M;
    vector<string> grid;
    vector<vector<ll>> step(N, vector<ll>(M, lad));
    vector<vector<bool>>vis(N,vector<bool>(M, false));
    for (ll i=0;i<N;i++){string s; cin>>s; grid.push_back(s);}
    pair<ll,ll> end, start;
    for (ll i=0;i<N;i++){
        for (ll j=0;j<M;j++){
            if (grid[i][j] == 'E')end.first = i, end.second = j;
            if (grid[i][j] == 'S')start.first = i, start.second = j; 
        }
    }
    queue<pair<ll,ll>> q;
    q.push({end.first, end.second});
    step[end.first][end.second] = 0;
    while (!q.empty()){
        ll x = q.front().first, y = q.front().second; q.pop();
        vis[x][y] = 1;
        if (valid(vis, x-1, y, N,M,grid)){
            vis[x-1][y] = 1;
            step[x-1][y] = min(step[x][y]+1, step[x-1][y]);
            q.push({x-1,y});
        }
        if (valid(vis,x+1,y,N,M,grid)){
            vis[x+1][y] = 1;
            step[x+1][y] = min(step[x][y]+1, step[x+1][y]);
            q.push({x+1,y});
        }
        if (valid(vis,x,y-1,N,M,grid)){
            vis[x][y-1] = 1;
            step[x][y-1] = min(step[x][y]+1, step[x][y-1]);
            q.push({x,y-1});
        }
        if (valid(vis,x,y+1,N,M,grid)){
            vis[x][y+1] = 1;
            step[x][y+1] = min(step[x][y]+1, step[x][y+1]);
            q.push({x,y+1});
        }
    }
    vector<pair<ll,ll>>breezer;
    for (ll i=0; i<N;i++){
        for (ll j=0; j<M;j++){
            if (grid[i][j] <= '9' && grid[i][j]>='0')breezer.push_back({grid[i][j]-'0', step[i][j]});
        }
    }
    ll player = step[start.first][start.second];
    ll ans = 0;
    for (const auto& [x,y]:breezer){
        if (y<=player) ans += x;
    }
    cout << ans;
}