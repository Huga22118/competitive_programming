#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    ll t, maxi = LLONG_MIN; cin>>t; string res; for(t;t;t--)
    {
        string s; ll x; cin>>s; cin>>x;
        ll cursum = 0;
        ll sofar = LLONG_MIN;
        for (x;x;x--){
        ll c; cin>> c;
        cursum = max({c, cursum+c, (ll)0});
        sofar = max(sofar, cursum);
        }
        if (sofar > maxi){
            maxi = sofar;
            res = s;
        }
    }
    cout << res;
}