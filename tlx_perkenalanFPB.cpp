#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll A,B,C,D; cin>>A>>B>>C>>D;
    if (B == D){
        cout << (A+C)/__gcd((A+C), B/*atp imma use one of em*/) << " " << B/__gcd(B,B);
        return 0;
    }
    cout << (A*D + B*C)/__gcd((A*D + B*C), (B*D)) << " " << (B*D)/__gcd((A*D + B*C), (B*D));
}