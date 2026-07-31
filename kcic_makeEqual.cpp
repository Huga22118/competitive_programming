#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t; for (t;t;t--)
    {
        ll N; cin>>N; vector<ll>ok(N);
        ll maxi = 0;
        for (ll i=0; i<N;i++){
            cin >> ok[i];
            maxi += ok[i];
        }
        ll intended = maxi/N;
        bool found = true;
        for (ll i=0; i<N-1 && found; i++){
            if (ok[i] < intended) {found = false; continue;}
            if (ok[i] == intended) continue;
            ll avail = ok[i] - intended;
            ok[i+1] += avail;
            ok[i] = intended;
        }
        if (ok[ok.size()-1] != intended) found = false;
        cout << (found ? "YES" : "NO") << '\n';
    }
}