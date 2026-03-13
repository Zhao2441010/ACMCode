#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 2e3+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int n,m;
int a[N];
int b[N];
multiset<int>s;
//有重复,用multi
//找严格大于它的去插入到严格大于前面
int cnt=0;
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
/*    cin>>m;
    while(m--){
        int t;
        cin>>t;
        auto it=s.upper_bound(a[t]);
        //插到严格大于前面   
        if(it==s.end())cout<<0<<endl;
        else cout<<distance(it,s.end())<<endl;
        //distance到末尾有几个
        s.insert(a[t]);
    }*/
    cin>>m;
    while(m--){
        int num=0;
        int t;
        cin>>t;
        int v=a[t];
        for(int i=0;i<cnt;i++){
            if(b[i]>v){
                int p=b[i];
                b[i]=v;
                v=p;
                num++;
            }
        }
        b[cnt++]=v;
        cout<<num<<endl;
    }
}
