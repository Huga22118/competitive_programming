#include <bits/stdc++.h>
using namespace std;
#define ll unsigned long long
const ll MOD = 1e9+7;
//belajar fast exponentiation dengan bitwise.
ll multiple(ll a, ll b, ll mod){
    ll result = 1;
    a%=mod;
    while (b>0){
        if (b&1){
            result = (result*a)%mod;
        }
        a = (a*a)%mod;
        b>>=1;
    }
    return result;
}
signed main() {
	ll N;cin>>N;
	while (N--){
        ll x,y,z; cin>>x>>y>>z;
        ll first = multiple(y,z,MOD-1);
        ll second = multiple(x,first,MOD);
        cout << second <<'\n';
    }
}
