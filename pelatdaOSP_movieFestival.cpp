#include <bits/stdc++.h>
#define pairme pair<int,int>
using namespace std;
int main(){
    int N; cin>>N;
    vector<pairme> selection(N);
    for (int i=0;i<N;i++)cin>>selection[i].first >> selection[i].second;
    sort(selection.begin(),selection.end(), [](pairme a, pairme b){
        return a.second < b.second;
    });
    int start = 0;
    int cnt = 0;
    for (int i=0;i<N;i++){
        if (start <= selection[i].first) start = selection[i].second, cnt++;
    }
    cout << cnt;
}