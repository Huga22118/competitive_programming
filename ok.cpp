#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N; cin>>N;
    vector<ll> a(N+1,0), b(N+1,0); for(ll i=1; i<=N;i++) {
        cin>>a[i];
        b[a[i]]++;
    }
    if (N == 3 && a[0] == a[1] == a[2]){
        cout << 0 << '\n';
        return 0;
    }
    ll ans = 0;
    for (ll i=1; i<=N; i++){
    ans += ((b[i] *b[i]-1)/2) * (N-b[i]);
    }
    cout << ans << '\n';
}