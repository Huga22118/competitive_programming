#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll a,b,c; cin>>a>>b>>c;
    ll N; cin>>N;
    vector<pair<ll,ll>> po(N);
    for (ll i=0;i<N;i++){
        string s;
        cin>> po[i].first >> s;
        if (s=="USB")po[i].second = 0;
        if (s=="PS/2")po[i].second = 1;
    }
    sort (po.begin(),po.end());
    ll comp = 0, cost = 0;
    for (ll i=0;i<N;i++){
        if (po[i].second == 0){
            if (a){
                comp++; cost+=po[i].first;a--;
            }
            else if (c){
                comp++; cost+=po[i].first;c--;
            }
        }
        else{
            if (b){
                comp++;cost+=po[i].first;b--;
            }
            else if (c){
                comp++;cost+=po[i].first;c--;
            }
        }
    }
    cout << comp << " " << cost << '\n';
}