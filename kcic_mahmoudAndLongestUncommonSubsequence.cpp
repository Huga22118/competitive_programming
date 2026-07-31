#include <bits/stdc++.h>
using namespace std;
int main(){
    string o,k; cin>>o>>k;
    int c = 0;
    if (o.size()==k.size()){
        if (o==k) c=1;
        else c=2;
    }
    else c=3;
    switch(c){
        case 1:
        cout << -1 << '\n';
        break;
        case 2:
        cout << o.size() << '\n';
        break;
        case 3:
        cout << max(o.size(),k.size()) << '\n';
        break;
        default:
        cout << -1 << '\n';
        break;
    }
}