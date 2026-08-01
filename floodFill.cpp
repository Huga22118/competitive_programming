#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool valid(vector<vector<ll>>& vis, ll n, ll m, ll N, ll M, vector<string>& grid){
    return !(n<0 || n>=N || m<0 || m>=M || grid[n][m] == '#' || vis[n][m]);
}
ll ways(vector<vector<ll>>& vis, ll N, ll M, vector<string>& grid, pair<ll,ll>& c){
    ll temp = 0;
    queue<pair<ll,ll>> q;
    q.push({c.first, c.second});
    vis[c.first][c.second] = 1;
    while (!q.empty()){
        auto [x,y] = q.front();q.pop();
        vis[x][y] = 1;
        if (valid(vis,x-1,y,N,M,grid)){
            temp++;
            vis[x-1][y] = 1;
            q.push({x-1,y});
        }
        if (valid(vis,x+1,y,N,M,grid)){
            temp++;
            vis[x+1][y] = 1;
            q.push({x+1,y});
        }
        if (valid(vis,x,y-1,N,M,grid)){
            temp++;
            vis[x][y-1] = 1;
            q.push({x,y-1});
        }
        if (valid(vis,x,y+1,N,M,grid)){
            temp++;
            vis[x][y+1] = 1;
            q.push({x,y+1});
        }
    }
    return temp;
}
signed main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll N,M; cin>>M>>N;
    vector<string>grid;
    vector<vector<ll>> vis(N, vector<ll>(M,0));
    vector<vector<ll>> vis2(N, vector<ll>(M,0));
    pair<ll,ll> k,b;
    for (ll i=0;i<N;i++){
        string s; cin>>s; grid.push_back(s);
    }
    for (ll i=0;i<N;i++){
        for (ll j=0;j<M;j++){
            if (grid[i][j] == 'K')k.first = i, k.second = j;
            if (grid[i][j] == 'B')b.first = i, b.second = j;
        }
    }
    ll cntK = ways(vis,N,M,grid,k), cntB = ways(vis2,N,M,grid,b);
    if (cntK>cntB) cout << "K" << " " << abs(cntK-cntB);
    else if (cntK<cntB) cout << "B" << " " << abs(cntK-cntB);
    else cout << "SERI";
    cout << '\n';
}