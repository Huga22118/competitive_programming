#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll mod =1e9+7;
ll ok(ll x, ll y){
    if (!y) return 1;
    if (y==1) return x%mod;
    ll temp = ok(x,y>>1)%mod;
    ll ret = ((temp%mod) * (temp%mod)) %mod;
    return ((y&1 ? x%mod : 1) * ret) % mod;
}
signed main(){
    ll t; cin>>t; for (t;t;t--)
    {
        ll x,y; cin>>x>>y;
        ll ok2 = ok(x,y);
        cout << ok2 << '\n';
    }
}