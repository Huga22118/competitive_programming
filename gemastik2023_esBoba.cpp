// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	ll N, tot = 0, dari, ke, selisih, count = 0; cin>>N; vector<ll> es(N);
    bool stop = false, same = true;
    for (int i=0; i<N; i++){cin >> es[i]; tot += es[i];} ll target = tot/N;
    for (int i=0; i<N && same; i++){if (es[i] != target){count++;}}
    if (count == 0) {cout << "SESUAI"; return 0;}
    else if (count > 2){cout << "TIDAK SESUAI"; return 0;}
    else {for (int i=0; i<N && !stop; i++){
        if (es[i]>target){
            for (int j=0; j<N && !stop; j++){
                if (es[j] < target){
                    ll lebihBesar = es[i] - target, lebihKecil = target - es[j];
                    if (lebihBesar == lebihKecil){
                        selisih = lebihKecil;
                        dari = i+1;
                        ke = j+1;
                        stop = true;
                    }
                }
            }
        }
    }
    }
    if (stop){
        cout << selisih << " " << dari << " " << ke;
    }
    else {cout << "TIDAK SESUAI";}
    }
