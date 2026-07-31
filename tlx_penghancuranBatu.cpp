#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N, ans = 0; cin >> N; vector<ll>d(N);
    for (ll i=0; i<N; i++)cin>>d[i];
    for (ll i=0; i<N-1; i++){
        if (d[i] >= d[i+1]) ans+=d[i];
        else ans +=d[i+1];
    }
    cout << ans << '\n';
}
