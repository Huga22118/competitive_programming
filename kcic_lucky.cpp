    #include <bits/stdc++.h>
    #define ll long long
    using namespace std;
    signed main(){
        ll t; cin>>t; for (t;t;t--)
        {
            string s; cin>>s;
            ll ans1 =0, ans2 =0;
            for (ll i=0; i<3; i++){
                ll x = s[i] - '0';
                ans1+=x;
            }
            for (ll i=3; i<6; i++){
                ll x = s[i] - '0';
                ans2+=x;
            }
            cout << (ans1==ans2 ? "YES" : "NO") << '\n';
        }
    }