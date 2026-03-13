#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
const int N= 1e5+9;

void solve(){
    int n,m;
    cin>>n>>m;
    string base,tar;
    cin>>base>>tar;

    int ans=0;
    bool can=1;
    vector<int>pos;
    vector<int>num(base.size()+1,0);

/*
这里,对异或处理
每次从当前位置到之后都逐个+1

但是,注意第一个1不在[0]的情况
比如  00010110
fir=3   0  23
*/

    int firstpos=-1;
//first需要设置为-1,因为设为0 [0]是1会被影响

    for(int i=0;i<tar.size();i++){
        if(tar[i]=='1'){
            if(firstpos==-1){
                firstpos=i;
                pos.push_back(0);
            }else{
                pos.push_back(i-firstpos);
            }
        }
    }

// cout<<firstpos<<" ";
// for(auto t:pos)cout<<t<<" ";
// cout<<endl;

    bool iszero=1;
    for(int i=0;i<n;i++){
        if(base[i]=='1'){
            iszero=0;
            break;
        }
    }
    if(iszero){
        cout<<0<<endl;
        return ;
    }
    if(pos.size()==0){
        cout<<-1<<endl;
        return ;
    }

    for(int i=0;i<n;i++){
        if(base[i]=='1'&&num[i]%2==1)continue;
        if(base[i]=='0'&&num[i]%2==0)continue;

        if(i+m-1>n-1||i<firstpos){
    //可以异或调整的条件
    //前不会超,后也不会超
            can=0;
            break;
        }else{
            for(auto t:pos){
                num[i+t]++;
            }
            ans++;
        }

    }
    if(can)cout<<ans<<endl;
    else cout<<-1<<endl;
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
    // solve();
    
}