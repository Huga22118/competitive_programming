#include <bits/stdc++.h>
#define ll long long
using namespace std;
#define pairme pair<ll,ll>
ll ok2(ll x, ll y){ //binary exponentiation
    if (!y) return 1;
    if (y==1) return x;
    ll temp = ok2(x,y>>1);
    ll ret = temp*temp;
    return (y&1 ? x:1) * ret;
}
signed main(){
    ll N,D; cin>>N>>D;
    vector<pairme> ok(N); vector<ll> ok3;
    for (ll i=0; i<N; i++){
        ll x,y; cin>>x>>y;
        ok[i].first = x,ok[i].second = y;
    }
    // are we going to do a nested loop on ts? anw the constraints ain't that big so imma do it.    
    ll mini = 1e5;
    ll maxi = -1;
    for (ll i=0; i<N-1;i++){
        for (ll j= i+1; j<N; j++){
            ll ans = ok2(abs((ok[j].first - ok[i].first)), D) + ok2(abs((ok[j].second - ok[i].second)),D);
            ok3.push_back(ans);
        }
    }
    sort(ok3.begin(), ok3.end());
    cout << ok3[0] << " " << ok3[ok3.size()-1];
}