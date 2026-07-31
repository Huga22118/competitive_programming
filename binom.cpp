#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll m = 1000001;
const ll MOD = 1e9+7;
vector<ll> f(m);
/*void compute(){
    f[0] = f[1] = 1;
    for (int i=2;i<m;i++)f[i] = (i%MOD*f[i-1]%MOD)%MOD;
}*/
int po(ll a, ll b){
    a%=MOD;
    if (!b) return 1;
    ll rec = po(a,b>>1) %MOD;
    ll ret = (rec*rec)%MOD;
    if (b&1) return (ret*a)%MOD;
    return ret%MOD;
}
int invMod(ll a){
    return po(a, MOD-2);
}
signed main(){
   ll N; cin>>N;
    f[0] = f[1] = 1;
    for (int i=2;i<m;i++)f[i] = (i%MOD*f[i-1]%MOD)%MOD;
   for (ll i=0;i<N;i++){
    ll x,y; cin>>x>>y;
    ll ans = (((f[x]%MOD) * (invMod(f[x-y])%MOD))%MOD * (invMod(f[y])%MOD))%MOD;
    cout << ans << '\n';
   }  
}

/*
n! * 1/(n-r)! * 1/r!
*/