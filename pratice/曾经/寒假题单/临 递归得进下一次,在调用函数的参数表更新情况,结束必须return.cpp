#include<bits/stdc++.h>
#define endl "\n"
#define NUM (int)20+9
using namespace std;
int S1,S2,S3,S4;
int l=0,r=0;
int ans1=INT_MAX,ans2=INT_MAX,ans3=INT_MAX,ans4=INT_MAX;
int a[NUM];
int b[NUM];
int c[NUM];
int d[NUM];
/*dfs(si,now,SI,ans,l,r)//错在没有加一再调用
}*/
void dfs(int si,int *now,int SI,int&ans,int l,int r){
    if(si==SI+1){
        ans=min(ans,max(l,r));
        return;
    }
    dfs(si+1,now,SI,ans,l+now[si],r);
    dfs(si+1,now,SI,ans,l,r+now[si]);
//将si、l和r改为值传递。
//这样每次递归调用时，都会创建这些参数的新副本，
//确保每次递归调用都是独立的，不会相互影响。


//直接传递新的l和r值，而不是修改原来的值。
//这样可以确保每次递归调用都是基于正确的状态进行计算的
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
    int x=1,y=0,z=0;
    dfs(x,a,S1,ans1,y,z);
    x=1,y=0,z=0;
    dfs(x,b,S2,ans2,y,z);
    x=1,y=0,z=0;
    dfs(x,c,S3,ans3,y,z);
    x=1,y=0,z=0;
    dfs(x,d,S4,ans4,y,z);
    cout<<ans1+ans2+ans3+ans4;
}