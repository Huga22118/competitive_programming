#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t;for(t;t;t--)
    {
        ll mini = 2 * 1e5 + 1;
        string s; cin>>s;
        map<char,ll> f;
        f['1'] = f['0'] = 0;
        for (ll i=0; i<s.size(); i++) f[s[i]]++;
        for (auto& [k,v] : f) mini = min(mini,v);
        cout << ((f['1'] == f['0']) ? f['1'] - 1 : mini) << '\n';
    }
}