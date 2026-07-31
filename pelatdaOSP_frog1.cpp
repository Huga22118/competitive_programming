#include <bits/stdc++.h>
using namespace std;
int main(){
    int N; cin>>N;
    vector<int>frog(N),dp(N);
    for (int i=0;i<N;i++)cin>>frog[i];
    for (int i=1;i<N;i++){
        if (i==1){dp[i] = abs(frog[i]-frog[i-1]);}
        else{
            dp[i] = min(dp[i-1]+abs(frog[i] - frog[i-1]),dp[i-2]+abs(frog[i]-frog[i-2]));
        }
    }
    cout << dp[N-1];
}
/*
6 2
30 10 60 10 60 50
i = 1:
j=0:
dp[i] = min(dp[i], dp[i-1]+abs(frog[i-1]-frog[i]))

*/