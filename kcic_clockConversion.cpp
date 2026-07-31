#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t; for(t;t;t--)
    {
        bool isUsingPM = false;
        string s; cin>>s;
        if (s[0] - '0' == 1){
            if (s[1] - '0' > 2){
                s[0] = '0';
                s[1] -= 2;
                isUsingPM = true;
            }
            else if (s[1] - '0' == 2) isUsingPM = true;
        }
        else if (s[0] - '0' == 2){
            s[0] = '0';
            if (s[1] - '0' != 4){
                isUsingPM = true;
                if (s[1] == '0' || s[1] == '1') s[1] = (s[1] == '0' ? '8' : '9');
                else{
                    s[0] = '1';
                    s[1] = (s[1] == '2' ? '0' : '1');
                }
            }
            else{
                s[1] = '0';
            }
        }
        else if (s[0] - '0' == 0){
            if (s[1] - '0' == 0){
                s[0] = '1';
                s[1] = '2'; 
            }
        }
        cout << s << " " << (isUsingPM ? "PM" : "AM") << '\n';
    }
}