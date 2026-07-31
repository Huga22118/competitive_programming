#include <bits/stdc++.h>
using namespace std;
#define ll long long
signed main(){
    ll N; cin>>N;
    vector<ll> f(N+2); 
    for (ll i=1;i<=N;i++)cin>>f[i];
    vector<ll>dpl(N+2), dpr(N+2);
    dpl[1] = dpr[N] = 1;
    for (ll i=1;i<=N;i++) dpl[i] = min(dpl[i-1]+1, f[i]);
    for (ll i=N;i>=1;i--)dpr[i] = min(dpr[i+1]+1, f[i]);
    ll ans = 0;
    vector<ll> g(N+2);
    for (ll i=1;i<=N;i++)g[i] = min(dpl[i],dpr[i]);
    for (ll i=1;i<=N;i++){
        ans = max(ans,g[i]);
    }
    cout << ans << '\n';
}