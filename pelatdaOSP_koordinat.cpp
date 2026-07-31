#include <bits/stdc++.h>
using namespace std;
int main(){
    int N,M,H,K; cin>>N>>M>>H>>K;
    int ax=0,ay=0;
    bool can = 1;
    string s; cin>>s;
    map<pair<int,int>,int> st;
    for (int i=0;i<M;i++){
        int x,y; cin>>x>>y;
        st[{x,y}] = 1;
    }
    for (int i=0;i<N;i++){
        if (!H){can = 0; break;}
        if (s[i] == 'L'){
            H--;
            ax--;
        }
        if (s[i] == 'R'){
            H--;
            ax++;
        }
        if (s[i] == 'U'){
            H--;
            ay++;
        }
        if(s[i] == 'D'){
            H--;
            ay--;
        }
        // for (auto [k,v]:st){
        //   if (ax == k.first && ay == k.second && v && H<K){
        //     H = K;
        //     v = 0;
        //     break;
        //   }
        // }
        auto it = st.find({ax,ay});
        //cout << (it == st.end() ? "Yo" : "oY") << '\n';
        if (it != st.end() && H<K){
            H = K;
            st.erase(it);
        }
    }
    cout << (can ? "Yes" : "No");
}