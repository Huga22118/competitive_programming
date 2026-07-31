#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool corner(ll n, ll m, ll N, ll M){
    return (m == 0 || m == M-1 || n == 0 || n == N-1);
}
bool valid (vector<vector<bool>>& vis, ll n, ll m, ll N, ll M,
vector<vector<ll>>& grid){
     return !(n<0 || n>=N || m<0 || m>=M || vis[n][m] || grid[n][m] == -1);
}
signed main(){
    ll N,M; cin>>N>>M;
    vector<vector<ll>> grid(N, vector<ll>(M));
    vector<vector<bool>> vis(N, vector<bool>(M));
    vector<vector<ll>> steps(N, vector<ll>(M, 1500*1500));
    vector<pair<ll,ll>> exits;
    for (ll i=0;i<N;i++){
        for (ll j=0;j<M;j++){
            cin>>grid[i][j];
        }
    }
    ll ax, ay; cin>>ax>>ay;
    ax--, ay--;
    if (corner(ax,ay,N,M)){
        cout << 1 << '\n';
        return 0;
    }
    for (ll i=0;i <N;i++){
       if (grid[i][0] == 0) exits.push_back({i,0});
       if (grid[i][M-1] == 0) exits.push_back({i,M-1});
    }
    for (ll i=0;i<M;i++){
        if (grid[0][i] == 0) exits.push_back({0,i});
        if (grid[N-1][i] == 0) exits.push_back({N-1,i});
    }
    queue<pair<ll,ll>> q;
    q.push({ax,ay});
    vis[ax][ay] = 1;
    steps[ax][ay] = 0;
    while (!q.empty()){
        auto [x,y] = q.front(); q.pop();
        vis[x][y] = 1;
        if (valid(vis,x-1,y,N,M,grid)){
            vis[x-1][y] = 1;
            steps[x-1][y] = min(steps[x][y]+1, steps[x-1][y]);
            q.push({x-1,y});
        }
        if (valid(vis,x+1,y,N,M,grid)){
            vis[x+1][y] = 1;
            steps[x+1][y] = min(steps[x][y]+1, steps[x+1][y]);
            q.push({x+1,y});
        }
        if (valid(vis,x,y-1,N,M,grid)){
            vis[x][y-1] = 1;
            steps[x][y-1] = min(steps[x][y]+1, steps[x][y-1]);
            q.push({x,y-1});
        }
        if (valid(vis,x,y+1,N,M,grid)){
            vis[x][y+1] = 1;
            steps[x][y+1] = min(steps[x][y]+1, steps[x][y+1]);
            q.push({x,y+1});
        }
    }
    ll ans = 1e9+7;
    for (ll i=0; i<exits.size();i++){
        auto [x,y] = exits[i];
        ans = min(ans,steps[x][y]);
    }
    cout << ans+1;
}