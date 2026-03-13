#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 1e5+9;
/*

应该对右端点排序
右端点,结束早的先被考虑

右端点过后,无法再被考虑
当前右端点覆盖的即可都被囊括
排序后,当前now是右端点最小的
如果i左端点小于右端点
那么被囊括
否则,对应新的右端点


如果对左端点
可能有  -----------------
          ------
造成错误

*/

struct Node{
    int l,r;
}node[N];

bool cmp(Node&a,Node&b){
    if(a.r==b.r)return a.l<b.l;
    return a.r<b.r;
}

void solve(){
	int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>node[i].l>>node[i].r;
    }

    sort(node+1,node+1+n,cmp);

    Node now=node[1];
    int num=1;

    for(int i=2;i<=n;i++){
        if(node[i].l<=now.r){
            continue;
        }
        now=node[i];
        num++;
    }

    cout<<num<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//T
	solve();
	
}
