#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t; for (t;t;t--)
    {
    bool ans = false;
    map<char,bool> k;
    map<char,bool> d;
    string s; cin>>s;
    for (int i=0; i<s.size();i++){
    if (s[i] == 'r'){
        if (!d['R'])
        k['r'] = true;
        continue;
    }
    if (s[i] == 'g'){
        if (!d['G']) k['g'] = true;
        continue;
    }
    if (s[i] == 'b'){
        if (!d['B']) k['b'] = true;
        continue;
    }
    if (s[i] == 'R'){
        if (k['r']) d['R'] = true;
        continue;
    }
    if (s[i] == 'G'){
        if (k['g']) d['G'] = true;
        continue;
    }
    if (s[i] == 'B'){
        if (k['b']) d['B'] = true;
        continue;
    }
    }
    int valid = 0;
    if (k['r'] && d['R']) valid++;
    if (k['g'] && d['G']) valid++;
    if (k['b'] && d['B']) valid++;
    ans = valid == 3;
    cout << (ans ? "YES" : "NO") << '\n';
    }
}