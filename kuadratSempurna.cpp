#include <bits/stdc++.h>
using namespace std;
int main(){
    int N,M,X,huga = 1; cin >> N >> M >> X;
    vector<int>bebek;
    for (int i = 0; i<N; i++){
        bebek.push_back(huga);
        huga++;
    }
    int idx = 0, rounds = 0;
    while (rounds < X && bebek.size() > 1){
        idx = (idx + M - 1) % bebek.size();
        bebek.erase(bebek.begin() + idx);
        rounds++;
    }
    sort(bebek.begin(), bebek.end());
    for (auto x:bebek) cout << x << endl;
}