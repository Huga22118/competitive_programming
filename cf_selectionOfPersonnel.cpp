#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N; cin>>N;
    ll ans1 = 1,ans2=1,ans3 = 1;
    for (ll i=0; i<N-5; i++){
        ans1*= (N-i)/(i+1);
    }
    for (ll i=0; i<N-6; i++){
        ans2*= (N-i)/(i+1);
    }
    if (N>7){
    for (ll i=0; i<N-7; i++){
        ans3*= (N-i)/(i+1);
    }
    }
    cout << ans1+ans2+ans3;
}