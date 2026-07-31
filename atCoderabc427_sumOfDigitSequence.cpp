#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll digit(ll n){
    ll temp = 0;
    while (n>0){
        temp += n%10;
        n/=10;
    }
    return temp;
}
int main(){
    ll N; cin >>N;
    vector<ll> f(N+1);
    f[0] = 1;
    f[1] = 1;
    for (ll i=2;i<=N;i++){
        f[i] =digit( f[i-1]) + f[i-1];
    }
    cout << f[N];
}