#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for (t; t>0;t--){
        int N; cin>>N;
        bool e1 = false,e2 = false,o1 = false,o2 = false;
        bool found = false;
        for (int i=0; i<N; i++){
            int x; cin>>x;
            if (!(i&1)){
                if (!(x&1)) e1 = true;
                else o1 = true;
               }
               else{ 
                if (!(x&1)) e2 = true;
                else o2 = true;
               }
           }
           // di setiap posisi genap apabila ada ganjil dan genap 
           // maka tidak bisa dibuat sama rata ganjil/genap dengan posisi ganjil dan berlaku
           // untuk posisi ganjil juga.
    if (!(e1 && o1) && !(e2 && o2)) found = true;
    cout << (found ? "YES" : "NO") << '\n';
}
}