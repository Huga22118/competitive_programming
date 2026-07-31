#include <bits/stdc++.h>
using namespace std;
int main(){
    int N,k; cin>>N>>k;
    vector<int>f(N),dp(N,1000000002);
    dp[0] = 0;
    for (int i=0;i<N;i++)cin>>f[i];
    dp[1] = abs(f[1]-f[0]);
    for (int i=2;i<N;i++){
        for (int j=i-1;j>=max(0,i-k);j--){
            dp[i] = min(dp[i], dp[j]+abs(f[j]-f[i]));
        }
    }
    cout << dp[N-1];
}