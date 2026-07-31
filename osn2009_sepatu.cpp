#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N,M; cin>>N>>M;
    vector<ll> bebek(N),sizes(M);
    for (ll i=0; i<N; i++)cin>>bebek[i];
    for (ll i=0; i<M; i++)cin>>sizes[i];
    sort(bebek.begin(), bebek.end());
    sort(sizes.begin(), sizes.end());
    ll ans = 0;
    for (ll i=sizes.size()-1; i>=0; i--){
        auto it = upper_bound(bebek.begin(), bebek.end(), sizes[i]);
        if (it != bebek.begin()){
            it--;
            ll idx = it -bebek.begin();
            if ((bebek[idx] == sizes[i] || bebek[idx]+1 == sizes[i]))
            {
                ans++; 
                bebek.erase(bebek.begin()+idx);
            }
        }
    }
    cout << ans << '\n';
}