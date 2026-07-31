#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll comb3(ll x){
    return (x/1*(x-1)/2*(x-2)/3);
}
ll comb2(ll x, ll c){
    return (x/1*(x-1)/2*c);
}
// comb3 is xC3
// comb2 is xC2 * sumCnt_m-1
signed main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll t;cin>>t; for(t;t;t--)
    {
        map<ll,ll> f;
        ll N; cin>>N;
        ll freq[N+2]; vector<ll> fin;
        for (ll i=0; i<N;i++){
            ll x; cin>>x; freq[x] = 1;
            f[x]++;
        }
        for (ll i=0; i<N+2; i++){
            if (freq[i] == 1) fin.push_back(i);
        }
        ll ans = 0;
        for (ll i=0; i<fin.size(); i++){
            if (f[fin[i]] >= 3) ans += comb3(f[fin[i]]);
        }
        ll sum = f[fin[0]];
        for (ll i=1; i<fin.size(); i++){
            if (f[fin[i]] >= 2) ans += comb2(f[fin[i]], sum);
            sum += f[fin[i]];
        }
        cout << ans << '\n';
    }
}