#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll a; double x,y; cin>>x>>y>>a;
    bool found = false;
    if ((double)x*(double)y == a) found = true;
    while ((double)x*(double)y > a && !found){
    x/=2;
    if ((double)x*(double)y == a) {found = true; break;}
    y/=2;
    if ((double)x*(double)y == a) {found = true; break;}
    y/=2;
    if ((double)x*(double)y == a) {found = true; break;}
    }
    cout << (found ? "YA" : "TIDAK") << '\n';
}