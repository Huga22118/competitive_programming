#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    ll N, maxW; cin>>N>>maxW;
    vector<ll> item(N),weight(N);
    for (ll i=0;i<N;i++)cin>>weight[i] >> item[i];
    vector<vector<ll>> dp(N+1, vector<ll>(maxW+1, 0));
    for (ll i=1; i<=N;i++){
        for (int j=0;j<=maxW;j++){
        dp[i][j] = dp[i-1][j];
        if (j>=weight[i-1]) dp[i][j] = max(dp[i-1][j],dp[i-1][j-weight[i-1]]+item[i-1]);
        }
    }
    cout << dp[N][maxW];
}