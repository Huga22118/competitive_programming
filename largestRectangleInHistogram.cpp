#include <bits/stdc++.h>
using namespace std;
int main(){
    int N;
    while (1){
        cin>>N; if (!N) break;
        vector<int>ar(N); stack<int>st;
        for (int i=0;i<N;i++)cin>>ar[i];
        int maxi = 0;
        for (int i=0;i<N;i++){
            while (!st.empty() && ar[st.top()] > ar[i]){
                int topp = st.top();st.pop();
                int width = st.empty() ? i : i-st.top()-1;
                //maxi = max(maxi,)
            }
        }
    }
}