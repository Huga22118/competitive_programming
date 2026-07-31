#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N,M,K; cin>>N>>M>>K;
    vector<ll> f(M);
    for (ll i=0;i<M; i++)cin>>f[i];
    sort(f.begin(),f.end());
    ll lo = 0, hi=N, ans = -1;
    while (lo<=hi){
        ll mid = lo+(hi-lo)/2;
        ll go = f[0] + mid;
        ll temp = 1;
        for (auto& x:f){
            if (abs(x-go) <= mid) continue;
            temp++;
            go = x+mid;
        }
        if (temp<=K){
            ans = mid;
            hi = mid-1;
        }
        else{
            lo = mid+1;
        }
    }
    cout << ans << '\n';
}