#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e4+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int a[N];
int used[N];
int ans=0;
int n;

void dfs(int now){
    if(now==1){
        if(n==1){
            if(a[now]<=1){
                ans=1;
                return ;
            }else return ;
        }else{
            if(a[now]==0){
                used[now]=-1;
                used[now+1]=-1;
            }if(a[now]==1){
                used[now]=1;
                used[now+1]=-1;
                dfs(now+1);
                used[now]=-1;
                used[now+1]=1;
                dfs(now+1);
            }if(a[now]==2){
                used[now]=1;
                used[now+1]=1;
                dfs(now+1);
            }if(a[now]==3){
                ans=0;
                return;
            }
        }
    }
    //答案判断
    else{
        if(now+1<=n){
            if(a[now]==3){
                if(used[now-1]==-1||used[now]==-1){
                    return;
                }else{
                    used[now]=1;
                    used[now-1]=1;
                    used[now+1]=1;
                    dfs(now+1);
                }
            }if(a[now]==2){
                if(used[now]==-1&&used[now-1]==-1)return;
                else{
                    if(used[now]==-1){
                        used[now-1]=1;
                        used[now+1]=1;
                        dfs(now+1);
                    }else if(used[now-1]==-1){
                        used[now]=1;
                        used[now+1]=1;
                        dfs(now+1);
                    }else{
                        used[now-1]=1;
                        used[now]=1;
                        used[now+1]=-1;
                        dfs(now+1);
                        used[now-1]=1;
                        used[now]=-1;
                        used[now+1]=1;
                        dfs(now+1);
                        used[now-1]=-1;
                        used[now]=1;
                        used[now+1]=1;
                        dfs(now+1);
                    }
                }
            }if(a[now]==1){
                if(used[now-1]==-1&&used[now]==-1){
                    used[now+1]=1;
                    dfs(now+1);
                }else if(used[now-1]==-1){
                    used[now]=1;
                    used[now+1]=-1;
                    dfs(now+1);
                    used[now]=-1;
                    used[now+1]=1;
                    dfs(now+1);
                }else if(used[now]==-1){
                    used[now-1]=1;
                    used[now+1]=-1;
                    dfs(now+1);
                    used[now+1]=1;
                    used[now-1]=-1;
                    dfs(now+1);
                }else{
                    used[now-1]=1;
                    used[now]=-1;
                    used[now+1]=-1;
                    dfs(now+1);
                    used[now+1]=1;
                    used[now]=-1;
                    used[now-1]=-1;
                    dfs(now+1);
                    used[now]=1;
                    used[now-1]=-1;
                    used[now+1]=-1;
                    dfs(now+1);
                }
            }if(a[now]==0){
                if(used[now-1]==1||used[now]==1)return;
                else {
                    used[now-1]=-1;
                    used[now]=-1;
                    used[now+1]=-1;
                    dfs(now+1);
                }
            }
        }else{
            if(a[now]==3)ans=0;
            if(a[now]==2){
                if(used[now]==-1||used[now-1]==-1){
                    return ;
                }else{
                    ans++;
                    return ;
                }
            }if(a[now]==1){
                if(used[now]==-1&&used[now-1]==-1)return;
                else {
                    ans++;
                    return;
                }
            }if(a[now]==0){
                if(used[now]==1||used[now-1]==1)return ;
                else{
                    ans++;
                    return;
                }
            }
        }
    }
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
	dfs(1);
    cout<<ans<<endl;
}
