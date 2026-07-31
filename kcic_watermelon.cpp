#include <bits/stdc++.h>
using namespace std;
int main(){
    int N; cin>>N;
    bool cek = N && !(N & (N-1)); //cek N apakah bilangan 2 berpangkat
    if (cek && N > 2 || !(N&1) && N>2){
        cout << "YES" << "\n";
        return 0;
    }
    cout << "NO" << '\n';
}