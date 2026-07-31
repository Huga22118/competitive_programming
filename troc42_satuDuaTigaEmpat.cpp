#include <bits/stdc++.h>
using namespace std;
int main(){
    int N; cin>>N; if (!(N%4)){
        cout << 0 <<'\n';
        return 0;
    }
    if (N==1) cout << 1 <<'\n';
    else if (N==2) cout << 3 <<'\n';
    else if (N==3) cout << 6 <<'\n';
}