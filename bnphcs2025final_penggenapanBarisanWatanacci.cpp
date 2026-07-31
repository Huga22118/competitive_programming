#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define gur ev.size()
#define gir ans.size()
using namespace std;
signed main(){
    ll N,K, prev0, prev1; cin>>N>>K;
    vector<ll> ev,ans;  
    for (ll i =0; i<N;i++){
        ll x; cin>>x;
        if (!(x&(ll)1)){
            ev.pb(x);
        }
    }
    for (ll i=0;i<gur; i++){
    if (gir<2 || (ans[gir-1] + ans[gir-2] <= K * ev[i]))ans.pb(ev[i]);}
    cout << gir << '\n';
}