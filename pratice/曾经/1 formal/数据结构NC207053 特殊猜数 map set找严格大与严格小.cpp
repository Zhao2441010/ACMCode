#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://ac.nowcoder.com/acm/problem/207053
//特殊猜数,求最多正确数
//用前缀和记录可能项
map<int,int>big,sma,ans,res;


int bok(int pos){
//找严格大于,不等于end直接返回
    if(big.upper_bound(pos)==big.end()){
        //不存在
        return 0;
    }
    return big.upper_bound(pos)->second;
}

int sok(int pos){
//找严格小于
//不是begin
    auto it=sma.lower_bound(pos);
    if(it==sma.begin()){
        return 0;
    }else{
        it--;
        return it->second;
    }
}


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;

    for(int i=1;i<=n;i++){
        int pos;
        char c;
        cin>>pos>>c;
        if(c=='.'){
            ans[pos]++;
        }else if(c=='+'){
            big[pos]++;
            //pos大于目标
        }else{
            sma[pos]++;
            //pos 小于目标
        }
    }

    auto now=big.rbegin();
    now++;
    auto pre=big.rbegin();
    while(now!=big.rend()){
        now->second+=pre->second;
        now++;
        pre++;
    }

    auto snow=sma.begin();
    snow++;
    auto spre=sma.begin();
    while(snow!=sma.begin()){
        snow->second+=spre->second;
        snow++;
        spre++;
    }

    vector<int>vec;
    for(auto [k,v]:big){
        vec.push_back(k);
    }
    int i=0;
    int pre=vec[0];
    for(auto[pos,val]:sma){
        while(vec[i]<pos){
        }
    }


}
