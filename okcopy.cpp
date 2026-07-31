#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>> t;
    for (t;t;t--){
    ll N,K; cin>>N>>K;
    string s; cin>>s;
    ll o = 0;
    ll g = K-2;
    ll last = -1e9;
    ll ans = 0;
    for (ll i=0; i<s.size();i++){
        if (i == 0 && s[i] == '1') {ans++; 
            last = i;
            continue;
        }
        if (s[i] == '1'){
            if (i-last >= K) ans++;
            last = i;
        }
    }
    cout << ans << '\n';
}
}
