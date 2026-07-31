#include <bits/stdc++.h>
#define ll long long
#define pairme pair<pair<ll,ll>,ll>
using namespace std;
signed main(){
    ll t;cin>>t; for (t;t;t--)
    {
        ll N,K; cin>>N>>K;
        vector<pairme> ok;
        for (ll i=0; i<N; i++){
            ll x,y,z; cin>>x>>y>>z;
            ok.push_back({{x,y},z});
        }
        ll start = K;       
        sort(ok.begin(), ok.end(), [](const auto& a, const auto& b){
            if (a.first.first == b.first.first) return a.first.second < b.first.second;
            return a.first.first < b.first.first;
        });
        for (ll i=0; i<N;i++){
            if (ok[i].first.first > start) break;   
            if (start >= ok[i].first.first && start <= ok[i].first.second){
                start = max(ok[i].second,start);
            }
        }
        cout << start << '\n';
    }
}