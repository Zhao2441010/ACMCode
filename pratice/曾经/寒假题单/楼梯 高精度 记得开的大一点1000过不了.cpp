#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int mod= ;
//const int NUM= +9;
int ans[5009][1000];
//ans[i]是第i阶的答案,每一个是模拟位数

int gaojia(int n){
    ans[1][1]=1;
    ans[2][1]=2;
    if(n<3)return 1;
    int len=1;
    for(int now=3;now<=n;now++){
    //从三开始算到第n个
        for(int i=1;i<=len;i++){
        //从低位到目前高位
            ans[now][i]=ans[now-1][i]+ans[now-2][i];
        }
        for(int i=1;i<=len;i++){
            if(ans[now][i]>=10&&i<=len){
                if(i==len)len++;
                ans[now][i+1]+=ans[now][i]/10;
                ans[now][i]=ans[now][i]%10;
            }
        }
    }return len;
}

signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    int len=gaojia(n);    
    for(int i=len;i>0;i--){
    //高位下标也大
        cout<<ans[n][i];
    }
}
