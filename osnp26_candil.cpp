#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N,M;cin>>N>>M;vector<ll>a(N);
    for (ll i=0; i<N;i++) cin>>a[i];
    ll ans = -1;
    if (N<=1000){ //sub soal 1 (N<=1000)
        for (ll i=0;i<N;i++){
            for (ll j=0;j<N;j++){
                if (!((a[i]+a[j])%M))ans = max(ans,a[i]+a[j]);
            }
        }
    }
    else{ //sub soal 2 (N>1000)
        for (ll i=0;i<N;i++) if (!((a[i]*2)%M)) ans = max(ans,a[i]*2);
        vector<ll>highest(M);
        for (ll i=0;i<N;i++) highest[a[i]%M] = max(highest[a[i]%M], a[i]);
        if (highest[0])ans = max(ans, highest[0]*2);
        ll l = 1, r = M-1;
        while (l<=r){
            if (highest[l] && highest[r]) ans = max(ans,highest[l]+highest[r]);
            l++,r--;
        }
    }
    cout << ans;
}