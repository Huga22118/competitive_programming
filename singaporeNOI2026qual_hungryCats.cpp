#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll N; cin>>N; vector<ll>a(N);
    for (ll i=0;i<N;i++)cin>>a[i];
    char e = 1;
    sort(a.begin(),a.end());
    for (ll i=1; i<N && e;i++){
        if (a[i-1]>=a[i]){e = 0; continue;}
        a[i]++;
    }
    cout << (e ? "YES" : "NO");
}
/*
2 25 11 5 20 26
sort: 2 5 11 20 25 26
6 11 20 25 26
12 20 25 26
21 25 26
26 26
*/