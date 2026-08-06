#include <bits/stdc++.h>
using namespace std;
void build(vector<int>& tree, vector<int>& ar, int node, int l, int r){
    if (l==r){
        tree[node] = ar[l];
        return;
    }
    int mid = l+(r-l)/2;
    build(tree,ar,2*node,l,mid);
    build(tree,ar,2*node+1,mid+1,r);
    tree[node] = tree[2*node]+tree[2*node+1];
}
void update(vector<int>& tree, vector<int>& ar, int node, int l, int r, int idx, int val){
    if (l==r){
        tree[node]+=val;
        ar[idx] += val;
        return;
    }
    int mid = l+(r-l)/2;
    if (l<=idx && idx<=mid) update(tree,ar,2*node,l,mid,idx,val);
    else update(tree,ar,2*node+1,mid+1,r,idx,val);
    tree[node] = tree[2*node] + tree[2*node+1];
}
int query(vector<int>& tree, vector<int>& ar, int node, int tl, int tr, int l, int r){
    if (tr < l || r < tl) return 0;
    if (l<=tl && tr<=r) return tree[node];
    int mid = tl+(tr-tl)/2;
    return query(tree,ar,2*node,tl,mid,l,r) + query(tree,ar,2*node+1,mid+1,tr,l,r);
}
int main(){
    int n; cin>>n; vector<int>a(n);
    for (int i=0;i<n;i++)cin>>a[i];
    vector<int>sg(4*n);
    build(sg,a,1,0,n-1);
    for (int i=0;i<4*n;i++)cout << sg[i] << (i==(4*n)-1 ? "\n" : " ");
    update(sg,a,1,0,n-1,0,100);
    for (int i=0;i<4*n;i++)cout << sg[i] << (i==(4*n)-1 ? "\n" : " ");
    int le = 0, re = 5;
    int ans = query(sg,a,1,0,n-1,le,re);
    cout << "query range from " << le <<"-"<<re<<": " << ans << '\n';
}