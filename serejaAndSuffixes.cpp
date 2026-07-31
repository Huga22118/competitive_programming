#include <bits/stdc++.h>
using namespace std;
int main(){
    int N,q;cin>>N>>q;
    vector<int> ar(N),suff(N);
    set<int>freq;
    for (int i=0; i<N;i++) cin>>ar[i];
    for (int i=N-1; i>=0; i--){
        if (!freq.count(ar[i]))freq.insert(ar[i]), suff[i]++;
        suff[i] += i != N-1 ? suff[i+1] : 0;
    }
    while (q--){
        int x; cin>>x; x--;
        cout << suff[x] << '\n';
    }
}