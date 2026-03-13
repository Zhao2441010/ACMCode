#include<bits/stdc++.h>
#define endl "\n"
#define NUM (int)20+9
using namespace std;
int S1,S2,S3,S4;
int ans1=INT_MAX,ans2=INT_MAX,ans3=INT_MAX,ans4=INT_MAX;
int a[NUM];
int b[NUM];
int c[NUM];
int d[NUM];
bool used[NUM];
void dfs(int si,int* now,int SI,int&ans){
    if(si==SI){
        used[si]=true;
        int r=0,l=0;
        for(int i=1;i<=SI;i++){
            if(used[i])r=r+now[i];
            else l=l+now[i];
        }
        ans=min(ans,(max(l,r)));
        used[si]=false;
        r=0,l=0;
        for(int i=1;i<=SI;i++){
            if(used[i])r=r+now[i];
            else l=l+now[i];
        }
        ans=min(ans,(max(l,r)));
        return ;
    }
    used[si]=true;
    dfs(si+1,now,SI,ans);
    used[si]=false;
    dfs(si+1,now,SI,ans);
}
signed main(){
    ios::sync_with_stdio(false);    
    cin>>S1>>S2>>S3>>S4;
    for(int i=1;i<=S1;i++){
        cin>>a[i];
    }for(int i=1;i<=S2;i++){
        cin>>b[i];
    }for(int i=1;i<=S3;i++){
        cin>>c[i];
    }for(int i=1;i<=S4;i++){
        cin>>d[i];
    }
    dfs(1,a,S1,ans1);
    dfs(1,b,S2,ans2);
    dfs(1,c,S3,ans3);
    dfs(1,d,S4,ans4);
    cout<<ans1+ans2+ans3+ans4;
}