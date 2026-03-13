#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
set<int>s;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int a,n;
    cin>>a>>n;
    for(int i=1;i<=1001*1001;i++){
        //目标x满足<1001**2
        if(s.find(i*i)!=s.end()||i*i<a)continue;
    //s.find(i*i)!=s.end()
    //说明已经出现了,会重复加入造成时间开销
        s.insert(i*i);
        for(int j=2;j*i*i<=1001*1001;j++){
    //埃氏筛筛选倍数
            if(s.find(i*i*j)!=s.end())break;
    //已经在内,那么它的倍数已经被考虑不需要再进行了
    //仿埃氏筛,避免保证每个只被筛一次
            s.insert(i*i*j);
        }
    }
    while(n--){
        int t;
        cin>>t;
        if(s.find(t)!=s.end())cout<<"lucky"<<endl;
        else cout<<*s.lower_bound(t)<<endl;
    }
}
