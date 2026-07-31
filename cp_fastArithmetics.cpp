#include <bits/stdc++.h>
using namespace std;
int main(){
    int A,B,G,H,I,J,S; cin>>A>>B>>G>>H>>I>>J>>S;
    int sum = A;
    sum+= abs(B);
    sum+= abs(G);
    sum+= abs(H);
    sum+= abs(I);
    sum+= abs(J);
    sum+= abs(S);
    cout << sum;
}