#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define twoDimension vector<string>
#define twoDimension1 vector<ll>
const ll MOD = 1e9+7;
int main() {
	ll N; cin>>N; twoDimension grid(N);
    vector<twoDimension1> dp(N, twoDimension1(N,0));
    for (ll i=0; i<N;i++){
        cin >> grid[i];
    }
    for (ll i=0;i<N;i++){
        if (grid[0][i] == '*')break;
        dp[0][i] = 1;
    }
    for (ll i=0;i<N;i++){
        if (grid[i][0] == '*')break;
        dp[i][0] = 1;
    }
    for (ll i=1;i<N;i++){
        for (ll j=1; j<N;j++){
            if (grid[i][j] == '*') continue;
            dp[i][j] = (dp[i-1][j] + dp[i][j-1]) % MOD;
        }
    }
    cout <<dp[N-1][N-1];
}
