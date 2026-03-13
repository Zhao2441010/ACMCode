#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define M (int)1e4+9
using namespace std;
int a[M];
int b[M];
int c[M];
int f(int a,int b,int c,int x){
    return a*x*x+b*x+c;
}
priority_queue<int,vector<int>,less<int>> p;
priority_queue<int,vector<int>,greater<int>> q;
signed main(){
    ios::sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i]>>c[i];
    }
    int ans,cnt=0;
    for(int j=1;j<=m;j++){
        for(int i=1;i<=n;i++){
            if(cnt<=m){
                ans=f(a[i],b[i],c[i],j);
                p.push(ans);//记录最大
                q.push(ans);//记录最小
                cnt++;
            }else{
                ans=f(a[i],b[i],c[i],j);
                if(ans>=p.top());
                else{
                    p.pop();
                    p.push(ans);
                    q.push(ans);
                }
            }
            
        }
    }
    for(int i=0;i<m;i++){
        cout<<q.top()<<" ";
        q.pop();
    }
}