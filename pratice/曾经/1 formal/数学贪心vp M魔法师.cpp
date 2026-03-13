#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 3e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
//https://codeforces.com/gym/105992

//求和得出结果用_int128去记录求和
/*
将一个数 
采取+1和倍增从0变到n
等效于从n按/2和-1变为0
很明显,由n变到0更好写

    那么,如果n&1 应该采取-1
    否则 判断 n/2*cost1与cost2的关系
    采取其中花费最小的

贪心
对1位倍增与对区间倍增花费一致那么一定对整个区间

当sum比较大的时候 sum/2*x<y
那么sum小的时候更是这样
所以出现一次就可以结束输出

*/
int a[N];


signed main(){
// ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ans=0;
    // __int128_t ans=0;
    __int128_t sum=0;
	int n,x,y;
    cin>>n>>x>>y;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum=sum+a[i];
    }

    while(sum){
        for(int i=1;i<=n;i++){
            if(a[i]&1){
                a[i]--;
                sum--;
                ans=ans+x;
            }
        }
        if(sum/2*x<=y){
            ans=ans+sum*x;
            break;
        }else{
            for(int i=1;i<=n;i++){
                a[i]>>=1;
            }
            ans=ans+y;
            sum=sum/2;
        }
    }
    // stack<int>s;
    // if(ans<0)p=1;
    // while(ans){
    //     s.push(ans%10);
    //     ans/=10;
    // }
    // if(p)cout<<'-';
    // while(s.size()){
    //     cout<<s.top();
    //     s.pop();
    // }

    cout<<ans<<endl;
    
}