#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
int N;
int a[NUM];
bool cmp(int a,int b){
    return a<b;
}
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>N;
    int tot=0;
    for(int i=1;i<=N;i++){
        cin>>a[i];
        tot=tot+a[i];
    }
    if(tot!=N*(N+1)/2){
        cout<<-1;
        return 0;
    }//同时加减不改变总和
    sort(a+1,a+1+N,cmp);
    //排序后得到最小需要变化次数
    int jian=0;
    //组成排列必然加=减的次数
    for(int i=1;i<=N;i++){
        int d=a[i]-i;
        if(d>0){
            jian=jian+d;
        }
    }cout<<jian;
}