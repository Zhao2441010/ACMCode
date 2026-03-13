#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
//循环顺手敲成n?有没有正确下一步或者结束?
	//代码是不是和思路一样?
	//逐个检查代码内容细节而不是思路
#define NUM (int)19
int N,num=0,ans=0;
bool used[NUM];//列
int a[NUM];
bool check(int now,int t){//第now行是now,i
//检查对角线 对角线特征,横坐标相减等于纵坐标相减
    for(int i=1;i<now;i++){
            if(abs(now-i)==abs(t-a[i]))return true;  
    }
    return false;
}
void dfs(int now){
    if(now>N+1)return;
    if(now==N+1){
            ans++;
//            if(num<3){
                num++;
                for(int i=1;i<=N;i++){
                    cout<<a[i]<<" ";
                }cout<<endl;
//            }
        return;
    }
    for(int i=1;i<=N;i++){
        if(used[i])continue;
        if(check(now,i))continue;
        //在这一行
        //选择这一列
        used[i]=true;
        a[now]=i;
        dfs(now+1);
        //回溯
        used[i]=false;
        a[now]=0;
        //i++进入下一列
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin>>N;
    dfs(1);
    cout<<ans;
    
}