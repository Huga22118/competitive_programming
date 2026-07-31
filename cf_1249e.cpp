#include <bits/stdc++.h>
using namespace std;
#define ll long long
signed main() {
	ll N,C; cin>>N>>C; vector<ll> tangga(N,0),elev(N,0);
    for (ll i=1; i<N; i++){cin>>tangga[i];}
    for (ll i=1; i<N; i++){cin>>elev[i];}
    vector<vector<ll>> dp(N, vector<ll>(2,0));
    vector<ll> nampung(N,0);
    cout << nampung[0] << ' ';
    dp[0][1] = C;
    for (ll i=1; i<N; i++){
            dp[i][0] = min(dp[i-1][0] + tangga[i], dp[i-1][1] + tangga[i]) ;
            dp[i][1] = min(dp[i-1][0] + C + elev[i], dp[i-1][1] + elev[i]);
            nampung[i] = min(dp[i][0], dp[i][1]);
        cout << nampung[i] << ' ';
    }
}
