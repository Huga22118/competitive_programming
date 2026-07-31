#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t;
    for (t;t>0;t--){
            ll N,odd=0,even=0; cin>>N;
            vector<ll>a(N);
            for (ll i=0;i<N;i++){
                cin>>a[i];
                if (!(a[i]&1))even++;
                else odd++;
            }
            if (even<N && odd<N) sort(a.begin(), a.end());
            for (auto& s:a)cout<< s << " ";
            cout<<'\n';
    }
}