#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e4+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
vector<int> a(N);

// nim问题
//: 使用^判断是否平衡(^和为0)

// 策略:通过取石子,使对方面对平衡状态

//根据性质,最开始异或和不为0,
// 那么一定有取法使之为0

// 如果为0 任意取一定使不平衡

// 若最开始是不平衡状态,胜利





void solve(){
    int m;
    cin>>m;
    int p=0;
    while(m--){
        int t;
        cin>>t;
        p^=t;
    }


    if(p==0)cout<<"No"<<endl;
    else cout<<"Yes"<<endl;


}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}
