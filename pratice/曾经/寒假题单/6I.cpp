#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();

struct TR
{
    int n;
    vector<vector<int>>tree;
    TR(vector<int>&vec){
        n=vec.size();
        tree.resize(4*n);
        build(1,0,n-1,vec);
    }void build(int node,int s,int e,vector<int>&vec){
        if(s==e){
            tree[node]={vec[s]};
            return ;
        }
        int mid=(s+e)>>1;
        build(2*node,s,mid,vec);
        build(2*node+1,mid+1,e,vec);
        vector<int>&l=tree[2*node];
        vector<int>&r=tree[2*node+1];
        tree[node].reserve(l.size()+r.size());
        merge(l.begin(),l.end(),r.begin(),r.end(),back_inserter(tree[node]));
    }
    int query(int a, int b, int x) {
        return query(1, 0, n - 1, a, b, x);
    }
    int query(int node, int s, int e, int a, int b, int x) {
        if (e < a || s > b) {
            return 0;
        }
        if (a <= s && e <= b) {
            auto it = lower_bound(tree[node].begin(), tree[node].end(), x);
            return it - tree[node].begin();
        }
        int mid = (s + e) / 2;
        return query(2 * node, s, mid, a, b, x) + query(2 * node + 1, mid + 1, e, a, b, x);
    }
};
void solve(){
    int n, m;
    cin >> n >> m;
    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    TR mst(p);
    while (m--) {
        int l, r, c;
        cin >> l >> r >> c;
        int a = l - 1;
        int b = r - 1;
        int cpos = c - 1;
        int x = p[cpos];
        int cnt = mst.query(a, b, x);
        cout << l + cnt << '\n';
    }
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
