#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t; for (t;t;t--)
    {
        int x,y; cin>>x>>y;
        for (int i=1; i<=x; i++){
            for (int j=1; j<=y; j++){
                cout << (i%4<=1 != j%4<=1) << " ";
            }
            cout << '\n';
        }
    }
}