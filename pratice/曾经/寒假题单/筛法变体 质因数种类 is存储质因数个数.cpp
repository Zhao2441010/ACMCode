#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 1e6+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int che[N];
int is[N];
vector<int>vec;
void pre(){
    for(int i=2;i<=1e6;i++){
        if(!is[i]){
            vec.push_back(i);
            is[i] = 1; // is[i] 表示 i 的素因数个数
        }
        for(int j=0;j<vec.size()&&i*vec[j]<=1e6;j++){
            if(i % vec[j] == 0){
                is[i*vec[j]] = is[i]; // 如果 vec[j] 已经是 i 的因数，则素因数个数不变
                break;
            } else {
                is[i*vec[j]] = is[i] + 1; // 否则合数的素因数个数等于当前i的质因数加 1
            }
        }
    }
}
void solve(){
    int t;
    cin>>t;
    cout<<(int)(is[t] == 2)<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    vec.clear();
    pre();
    T
}