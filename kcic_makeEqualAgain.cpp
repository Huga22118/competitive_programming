#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t; for (t;t;t--)
    {
        ll N; cin>>N; ll left = 0, right = 0;
        ll ok[N];
        for (ll i=0; i<N;i++) cin>>ok[i];
        ll ans = N;
        while (left < N && ok[left] == ok[0]) left++;
        while (right < N && ok[N-right-1] == ok[N-1]) right++;
        if (ok[0] == ok[N-1]) ans -= (left+right);
        else ans -= max(left,right);
        cout << (ans < 0 ? 0 : ans) << '\n';
    }
}