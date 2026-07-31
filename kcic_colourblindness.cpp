#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t; for(t;t;t--)
    {
        int N; cin>>N;
        string s, t; cin>>s>>t;
        bool found = false;
        if (s.size() == t.size()){
            found = true;
            for (int i=0; i<s.size(); i++){
                if (t[i] == 'G' || t[i] == 'B'){
                    if (s[i] != 'G' && s[i] != 'B') { //peak reasoning
                        found = false; 
                        break;
                    }
                }
                else if (s[i] == 'G' || s[i] == 'B'){
                    if (t[i] != 'G' && t[i] != 'B'){
                        found = false;
                        break;
                    }
                }
            }
        }
        cout << (found ? "YES" : "NO") << '\n';
    }
}