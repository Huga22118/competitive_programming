#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    string s; cin >>s;
    string q = "QAQ";
    vector<vector<ll>> dp(s.size()+1, vector<ll>(q.size()+1 , 0));
    ll ans = 0;
    ll ok = 0;
    for (ll i=0;i<s.size();i++) ok += (s[i] == 'Q' ? 1 : 0);
    ll ko = 0;
    for (ll i=0; i<s.size(); i++){
      ko+=(s[i] == 'Q' ? 1 : 0);
      if (s[i] == 'A'){
      ll after = ok-ko;
      ans += after*ko;
      }
    }
    cout << ans << '\n';
}