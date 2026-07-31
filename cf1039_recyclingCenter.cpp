#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t; for(t;t;t--)
    {
        ll N,C; cin>>N>>C;
        ll mult = 0;
        ll coins = 0;
        vector<ll> ok(N);
        for (ll i=0; i<N;i++) cin>>ok[i];
        sort(ok.rbegin(), ok.rend());
        for (ll i=0;i<N;i++) if (ok[i] * 1<<mult <= C) mult++;
        cout << N-mult << '\n';
    }
}
