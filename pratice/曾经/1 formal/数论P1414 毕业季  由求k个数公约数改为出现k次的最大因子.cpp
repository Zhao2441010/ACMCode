#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// 原为求k个数的最大公约数(最大因子)
// 改为求出现至少k次的最大因子

unordered_map<int,int>hx;
int mx[(int)1e6+9];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        for(int j=1;j*j<=t;j++){
            if(t%j==0){
                hx[j]++;
                if(j*j!=t){
                    hx[t/j]++;
                }
            }
        }
    }
    for(auto [fac,num]:hx){
        mx[num]=max(mx[num],fac);
    }
    for(int i=n;i>=1;i--){
        mx[i]=max(mx[i],mx[i+1]);
        // 找至少出现k次
        // 出现k次以上也可以
    }
	for(int i=1;i<=n;i++){
        cout<<mx[i]<<endl;
    }
}
