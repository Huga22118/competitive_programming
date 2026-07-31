#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t; for (t;t;t--)
    {
        map<int,int> a;
        for (int i=0; i<26;i++) a[i] = -1;
        int N; cin>>N; string s; cin>>s;
        bool found = true;
        for (int i=0; i<N;i++){
            if (a[s[i]-'a'] == -1) a[s[i]-'a'] = ((i&1));
            else{
            if (a[s[i]-'a'] != ((i&1))) {
            found = false;
            break;
            }
            }
        }
        cout << (found ? "YES" : "NO") << '\n';
    }
}