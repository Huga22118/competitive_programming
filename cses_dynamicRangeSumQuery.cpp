#include <bits/stdc++.h>
#define ll long long
#define ar vector<ll>
using namespace std;
void build(ar& tree, ar& a, ll node, ll l, ll r){
    if (l==r){
      tree[node] = a[l];
      return;
    }
    ll mid = l+(r-l)/2;
    build(tree,a,2*node,l,mid);
    build(tree,a,2*node+1,mid+1,r);
    tree[node] = tree[2*node] + tree[2*node+1];
}
void update(ar& tree, ar& a, ll node, ll l, ll r, ll k, ll u){
    if (l == r){
        tree[node] = u;
        a[k] = u;
        return;
    }
    ll mid = l+(r-l)/2;
    if (l<=k && k<=mid) update(tree, a, 2*node, l,mid,k,u);
    else update(tree,a,2*node+1,mid+1,r,k,u);
    tree[node] = tree[2*node] + tree[2*node+1];
}
ll query(ar& tree, ar& a, ll node, ll l, ll r, ll ql, ll qr){
    if (l>qr || r<ql) return 0;
    if (ql<=l && r<=qr) return tree[node];
    ll mid = l+(r-l)/2;
    return query(tree,a,2*node,l,mid,ql,qr) + query(tree,a,2*node+1,mid+1,r,ql,qr);
}
signed main(){
    ll N,q; cin>>N>>q; vector<ll> a(N);
    vector<ll>qResult;
    for (ll i=0;i<N;i++)cin>>a[i];
    ll x = (ll)ceil(log2(N)); x = 2*pow(2,x);
    ar seg(x);
    build(seg, a, 1, 0, N-1);
    while (q--){
        ll x; cin>>x;
        if (x==1){
            ll k, u; cin>>k>>u;k--;
            update(seg,a,1,0,N-1,k,u);
        }
        else if (x==2){
            ll A, B; cin>>A>>B; A--,B--;
            ll qu = query(seg,a,1,0,N-1,A,B);
            qResult.push_back(qu);
        }
    }
    for (const auto& e:qResult) cout << e<<'\n';
}