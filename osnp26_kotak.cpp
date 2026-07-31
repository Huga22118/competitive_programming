#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    string s; cin>>s;
    ll aa = 0,bb=0, ans = 0;
    for (ll i=0;i<s.size();i++)aa+=s[i]=='A',bb+=s[i]=='B';
    if (bb<3){
        cout << 0 << '\n'; return 0;
    }
    if (!aa && bb>=4) ans += (bb/4), bb%=4;
    else{
        ll avail = min(aa*3,bb-(bb%3));
        ans += (avail/3), aa-=(avail/3), bb-=avail;
        ans += (bb/4), bb%=4;
    }
    cout << ans;
}