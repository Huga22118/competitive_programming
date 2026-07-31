#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t;cin>>t; for(t;t;t--)
    {
        ll N,X; cin>>N>>X;
        ll ok = (X-1)/(N-1);
        cout << ok+X << '\n';
    }
}