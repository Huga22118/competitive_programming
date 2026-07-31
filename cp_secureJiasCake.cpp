#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N,K,X; cin>>N>>K>>X;
    ll mini = -K;
    ll maxi = K;
    cout << ((mini*N<=X&&X<0)||(maxi*N>=X&&X>0)||!X ? "YA" : "TIDAK");
}