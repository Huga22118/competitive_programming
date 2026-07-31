#include <bits/stdc++.h>
#define ll long long 
using namespace std;
double fact[10000001];
void precompute(){
    fact[0] = 0.0;
    fact[1] = 0.0;
    for (ll i=2; i<10000001; i++)
    fact[i] = fact[i-1] + log(static_cast<double>(i));
}
signed main(){
    precompute();
    ll t; cin>>t; for (t;t;t--)
    {
        ll x; cin>>x;
        ll left = 0, right = 10000000;
        ll ans = -1;
        while (left <= right){
            ll mid = left+(right-left)/2;
            if (fact[mid] > (double)mid*log(x)){
                right = mid-1;
                ans = mid;
            }
            else if (fact[mid] < (double)mid*log(x)) left = mid+1;
        }
        cout << ans << '\n';
    }
}