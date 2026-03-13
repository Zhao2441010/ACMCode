#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int a[N];
int n;
int m=4;
vector<int>c(N,1);
unordered_map<int,int>hx;
int ans=0;
void dfs(int num,int k,int first){
    if(num==0){
        int down=1;
        for(int i=1;i<=m;i++){
            down=down*c[i];
// cout<<c[i]<<" ";
        }
// cout<<endl;
        if(k&1){
            ans=ans-n/down;
// cout<<-down<<endl;
        }else{
            ans=ans+n/down;
// cout<<down<<endl;
        }
    }else{
        for(int i=1;i<=m;i++){
            if(!hx[a[i]]&&a[i]>first){
                hx[a[i]]=1;
                c[k-num+1]=a[i];
                dfs(num-1,k,a[i]);
                hx[a[i]]=0;
                c[k-num+1]=1;
            }
        }
    }
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    a[1]=2,a[2]=5,a[3]=11,a[4]=13;
    ans=n;

    for(int i=1;i<=m;i++){
        hx.clear();
        dfs(i,i,1);
    }
    cout<<ans<<endl;
	
}
