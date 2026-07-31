#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t; for (t;t;t--)
    {
        string s; cin>>s;
        if (s.size() <= 10){
            cout << s << '\n';
        }
        else{
            int siz = s.size() - 2;
            string c = "";
            c += s[0];
            c += to_string(siz);
            c += s[s.size()-1];
            cout << c << '\n';
        }
    }
}