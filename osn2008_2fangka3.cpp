#include <bits/stdc++.h>
using namespace std;
#define ll long long
signed main() {
	ll c,x; cin>>c>>x; while (c>0){
        cout<<(c%x);
        c/=x;
    }
    cout<<'\n';
}
