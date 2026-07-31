#include <bits/stdc++.h>
using namespace std;
int main(){
    int infi = 1000001;
    int N,x; cin>>N>>x;
    vector<int>coins(N+1), dp(x+1,infi);
    dp[0] = 0;
    for (int i=1;i<=N;i++)cin>>coins[i];
    for (int i=1;i<=N;i++){
        for (int j=coins[i]; j<=x;j++){
            dp[j] = min(dp[j], dp[j-coins[i]]+1);

        }
    }
    cout << (dp[x] != infi ? dp[x] : -1);
}

/*
target: 11
coins: 1 5 7
dp[0] = 0
coins[1]:
dp[1 - 11] = 1 2 3 4 5 6 7 8 9 10 11
coins[5]:
dp[5] = min(dp[5] -> 5, dp[5-5]->0 + 1) = 1
dp[6] = min(dp[6] -> 6, dp[6-5]->1 + 1) = 2
dp[7] = min(dp[7] -> 7, dp[7-5]->2+1) = 3
dp[8 9] = 4 5
dp[10] = min(dp[10]->10, dp[10-5]->1+1) = 2
dp[11] = min(dp[11]->11, dp[11-5]->2+1) = 3
coins[7]:
dp[7] = 1
dp[8] = 2
dp[9] = 3
dp[10] = min(dp[10], dp[10-7]->3+1) = min(2,4) = 2
dp[11] = min(dp[11] -> 3, dp[11-7]->4+1) = min(3,5) = 3
*/