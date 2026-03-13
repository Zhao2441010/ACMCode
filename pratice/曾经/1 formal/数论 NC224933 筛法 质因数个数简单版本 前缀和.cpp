#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

//数的不同乘积形式不影响该数分解为质数
//也就是说一个数只需要被判断一次就行  i%pr[j]==0 可以break
//同时,一个数被合数i和质数p筛去
//该数的质因数个数为 is[i]+1
set<int>s[N];
vector<int>pr;
int is[N];
int sum[N];
void solve(){
    int l,r;
    cin>>l>>r;
    cout<<sum[r]-sum[l-1]<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    is[1]=1;
    s[1].insert(1);
    for(int i=2;i<=1e6;i++){
        if(is[i]==0){
            pr.push_back(i);
            s[i].insert(i);
            is[i]=1;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<=1e6;j++){
            is[i*pr[j]]=1+is[i];
            s[i*pr[j]]=s[i];
            s[i*pr[j]].insert(pr[j]);
            if(i%pr[j]==0)break;
        }
    }
    
    for(int i=1;i<=40;i++){
        cout<<i<<": ";
        for(auto t:s[i])cout<<t<<" ";
        cout<<endl;
    }
    // for(int i=1;i<=1e6;i++){
    //     sum[i]=sum[i-1]+(int)(is[i]==2);
    //     //注意,判断后强转需要加括号后强转才会是1
    // }
    // T
	
}
