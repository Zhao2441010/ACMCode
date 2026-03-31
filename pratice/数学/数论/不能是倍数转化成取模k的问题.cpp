#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= +9;

//https://acm.hdu.edu.cn/contest/problem?cid=1197&pid=1002
//https://chatgpt.com/c/69bd414d-8f88-83e8-87bc-10d5de25f684

/*
要求序列
1.单调递增
2.任意长度求和并不是k的倍数

任意长度之和不是k的倍数,转换成前缀和
也就是说 (s[j]-s[i])%k!=0
也就是说,任意s[i],模k结果不同且不为0即可


那么,一共有k-1个不同结果,而前缀和有n个
所以当n>k-1,不存在
否则逐个加即可



*/


void solve(){
	int n,k;
    cin>>n>>k;

    if(n>=k){
        cout<<-1<<endl;
    }else{
        map<int,int>mp;
        int now=1;
        int sum=0;
        for(int i=1;i<=n;i++){
            if(!mp[(sum+now)%k]&&(now%k!=0)&&(sum+now)%k!=0){
                sum=(sum+now)%k;
                mp[sum]=1;
                cout<<now<<" ";
                now++;
            }else{
                while((mp[(sum+now)%k])||(now%k==0)||(sum+now)%k==0)now++;
                sum=(sum+now)%k;
                mp[sum]=1;
                cout<<now<<" ";
                now++;
            }
        }cout<<endl;
    }

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	solve();
	
}
