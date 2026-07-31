
#include <bits/stdc++.h>
using namespace std;
int main(){
int N, M, C;vector<int> arr(N);
cin >> N >> M >> C; for(int i=0; i<N; i++) {
    int temp; cin >> temp; arr.push_back(temp);}
for (int x = 0; x<N; x++){
    vector<int> sortedTemp;
    for (int i=0; i<=x; i++) sortedTemp.push_back(arr[i]);
    sort(sortedTemp.begin(), sortedTemp.end());
    int milk = M; int biscuit = C; bool possible = true;
    for (int i=0; i<=x; i++)
    {
        if (milk >= sortedTemp[i]){
            milk -= sortedTemp[i]; 
        }
        else if (biscuit >0){
            biscuit--;
        }
        else{
            possible = false; break;
        }
    }
    if (!possible){
        cout << x << endl;
        return 0;
    }
}   
cout << N << endl;
}