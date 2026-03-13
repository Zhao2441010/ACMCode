#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define NUM (int)10+9
using namespace std;
int s[NUM];
int k[NUM];
bool used[NUM];
int N;
int ans=INT_MAX;
void dfs(int t){
    if(t==N){
        used[t]=true;
        int sz=1,kz=0;
        for(int i=1;i<=N;i++){
            if(used[i]){
                sz=sz*s[i];
                kz=kz+k[i];
            }
        }
        if(sz!=1&&kz!=0)ans=min(ans,abs(sz-kz));
        used[t]=false;
         sz=1;
         kz=0;
        for(int i=1;i<=N;i++){
            if(used[i]){
                sz=sz*s[i];
                kz=kz+k[i];
            }
        }
        if(sz!=1&&kz!=0)ans=min(ans,abs(sz-kz));
        return;
    }
    dfs(t+1);
    used[t]=true;
    dfs(t+1);
    used[t]=false;
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>s[i]>>k[i];
    }
    dfs(1);
    cout<<ans;
}