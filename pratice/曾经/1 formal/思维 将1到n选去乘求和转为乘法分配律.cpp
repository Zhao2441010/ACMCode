#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
const int mod=1000000007;
// https://ac.nowcoder.com/acm/problem/19989
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
/*
对单独一位考虑,其他视为常数
    这一位可取1~n
    那么本位就是sum(n)

    其他位同理也是可取的数求和

    

*/
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int mx,num,lim;
    cin>>mx>>num>>lim;
    int base=(mx+1)*mx%mod*qp(2,mod-2)%mod;
    map<int,set<int>>mp;
    while(lim--){
        int pos,val;
        cin>>pos>>val;
        mp[pos].insert(val);
    }
	int ans=qp(base,num-mp.size());
    for(auto [pos,s]:mp){
        int t=base;
        for(auto num:s){
            t=((t-num)%mod+mod)%mod;
        }
        ans=ans*t%mod;
    }
    cout<<ans<<endl;
}
