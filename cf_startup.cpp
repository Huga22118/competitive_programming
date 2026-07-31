#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t; for(t;t;t--)
    {
    ll N,K; cin>>N>>K;
    ll ok[K+1] = {0};
    for (ll i=0; i<K; i++){
        ll x,y; cin>>x>>y;
        ok[x]+=y;
    }
    sort(ok, ok+K+1, greater<ll>());
    ll ans = 0;
    for (ll i=0; i<min(N,K); i++) ans += ok[i];
    cout << ans << '\n';
    }
}