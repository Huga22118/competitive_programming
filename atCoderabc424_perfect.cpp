#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main(){
    ll N,M,K; cin >>N>>M>>K;
    vector<ll> ans;
    map<ll,ll> ok;
    for (K;K;K--){
        ll x,y; cin >> x >> y;
        ok[x]++;
        if (ok[x]==M) ans.push_back(x);
    }
    for (ll i=0;i<ans.size(); i++){
        if (!ans.size()){
            cout << " " << '\n';
            break;
        }
        cout << ans[i] << ' ';
    }
    
}