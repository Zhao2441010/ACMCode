#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
//循环顺手敲成n?有没有正确下一步或者结束?
	//代码是不是和思路一样?
	//逐个检查代码内容细节而不是思路
#define NUM (int)29
int N,K,total=0;
int a[NUM];
bool used[NUM];
bool check(int n){
    if(n==1)return false;
    if(n<=3&&n>1)return true;
    int i=2;
    while(i*i<=n){
        if(n%i==0)return false;
        i++;
    }
    return true;
}
void dfs(int now,int num,int sum){
    if(now>N)return;
    if(now==N&&num==K){
        if(check(sum))total++;
        return;
    }
    dfs(now+1,num,sum);
    dfs(now+1,num+1,sum+a[now+1]);
    /*
错误代码:dfs(now+1,num+1,sum+a[now])
错因,当now等于n时,第n项没被考虑,因为这个写法是传now+1,考虑第now项
改正,一种如现
另一种是now>N+1,now==N+1,dfs(1,0,0)
还有一种是在N时判断N
    */
    return;
}

signed main(){
    ios::sync_with_stdio(false);
    cin>>N>>K;
    for(int i=1;i<=N;i++){
       cin>>a[i];
    }

    dfs(0,0,0);
    cout<<total;
}