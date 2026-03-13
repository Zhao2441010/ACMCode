#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
struct edge{
    int l,r;
}a[N];

bool cmp(edge&a,edge&b){
    if(a.l==b.l)return a.r<b.r;
    return a.l<b.l;
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    // n数据范围1e18 开longlong+离散化

	n=n+1;

    for(int i=1;i<=m;i++){
        int l,r;
        cin>>l>>r;
        a[i].l=l+1;
        a[i].r=r+1;
    }

    sort(a+1,a+1+m,cmp);
    int ans=n;
    int pre=0;
    for(int i=1;i<=m;i++){
        if(pre==0){
            ans-=a[i].r-a[i].l+1;
            pre=a[i].r;
        }
        else{    
            if(a[i].l>pre){
                ans-=a[i].r-a[i].l+1;
                pre=a[i].r;
            }else if(a[i].l<=pre&&a[i].r>pre){
                ans-=a[i].r-pre;
                pre=a[i].r;
            }else{//l<=pre&&r<=pre
                continue;
            }
        }
    }
    cout<<ans<<endl;
}
