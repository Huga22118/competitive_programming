#include <bits/stdc++.h>
using namespace std;
int main(){
    int MOD = 1e9+7;
    int N; cin>>N;
    vector<string>grid(N);
    for (int i=0;i<N;i++){
        cin>>grid[i];
    }
    vector<vector<int>> dp(N, vector<int>(N,0));
    for(int i=0;i<N;i++){
            if (grid[i][0] == '*') break;
            dp[i][0] =1;
    }
    for(int i=0;i<N;i++){
            if (grid[0][i] == '*') break;
            dp[0][i] =1;
    }
    for(int i=1;i<N;i++){
        for (int j=1;j<N;j++){
            if (grid[i][j] == '*') continue;
            dp[i][j] =((dp[i][j]%MOD + dp[i-1][j]%MOD)%MOD + dp[i][j-1]%MOD)%MOD;
        }
    }
    cout << dp[N-1][N-1];
}