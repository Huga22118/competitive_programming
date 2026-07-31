#include <bits/stdc++.h>
#define ll long long
using namespace std;
int maxd = 10000000;
vector<bool> oks(101, true);
vector<ll> ok;

signed main(){
    ll t; cin>>t; 
    for(t;t;t--)
    {
     vector<ll> final;
    ll N; cin>>N;
    map<ll,ll> f;
    
    for (ll i=0; i<N;i++){
    ll x; cin>>x; 
    for (auto& c:{2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53}){
    if (x%c) {
        final.push_back(c);
        break;
    }
}
}
   cout << final[0] << '\n';
    }
    }