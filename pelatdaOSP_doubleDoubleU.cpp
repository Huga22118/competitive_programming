#include <bits/stdc++.h>
#define ll long long
using namespace std;
signed main(){
    ll t; cin>>t;
    for (t;t;t--){
    ll w,u,v,ans = 0; cin>>w>>u>>v;
      //UUUU
      if (u>=4) ans += (u/4), u%=4;
      if (v>=4) ans += (v/4), v%=4;   
    //construct uwu first if (u>v)
    if (u>v){
        if (u>1){
            ll avail = min(w*2,(u-(u%2)));
            u -= avail; w -= (avail/2);
            ans += (avail/2);
        }
        // we're done with u, then we do v 
        if (v>1){
           ll avail = min(w*2,(v-(v%2)));
           v-=avail; w -= (avail/2);
           ans += (avail/2);
        }
    }
    else{ //otherwise construct vwv first if v>u
        if (v>1){
           ll avail = min(w*2,(v-(v%2)));
           v-=avail; w -= (avail/2);
           ans += (avail/2);
        }
          // then we deal with u
         if (u>1){
            ll avail = min(w*2,(u-(u%2)));
            u -= avail; w -= (avail/2);
            ans += (avail/2);
        }
    }
    // WW
    if (w>=2) ans += (w/2), w%=2;
      cout << ans << '\n';
    }
}