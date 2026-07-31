#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t; for(t;t;t--)
    {
        string check = "yes";
        string s; cin>>s;
        map<char,int>f;
        for (int i=0; i<s.size(); i++){
        f[tolower(s[i])]++;
        }
        cout << ((f['y'] && tolower(s[0]) == check[0]) && (f['e'] && tolower(s[1]) == check[1]) && (f['s'] && tolower(s[2]) == check[2])  ? "YES" : "NO" )<< '\n';
    }
}