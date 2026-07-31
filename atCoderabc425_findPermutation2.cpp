#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main(){
    ll N; cin >>N;
    vector<ll> fs(N+1);
    map<ll,ll> f;
    for (ll i =0; i<N; i++){
        cin >> fs[i];
        f[fs[i]]++;
        if (fs[i] != -1 && f[fs[i]] > 1){
            cout << "No" << '\n';
            return 0;
        }
    }
    
    
}