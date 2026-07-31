// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;
#define ll long long
signed main() {
	ll T; cin >>T;
    while (T--){
        ll x; cin >> x;
        ll c = 0;
        for (ll i=1; i<=x; i++){
            if (i%4 == 0 || i%7 == 0) c+=i;
            else if (i %7 == 0 && i%4 == 0) c-=i;
        }
        cout << c << ' ';
    }
    cout << '\n';
}
