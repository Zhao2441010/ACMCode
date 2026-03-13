#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 2e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int a[NUM];
int ans[NUM];
void solve(){
	
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
	int an=INT_MIN;
    for(int i=1;i<=n;i++){
//对于每一个,如果前面段和加上它大于它
//那么它加入还是优化
//否则从它开始创建新段
        if(a[i]+ans[i-1]>a[i]){
            ans[i]=a[i]+ans[i-1];
        }else ans[i]=a[i];
        an=max(ans[i],an);
    }cout<<an;
}
