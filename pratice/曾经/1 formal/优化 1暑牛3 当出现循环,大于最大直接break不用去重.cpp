#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

void solve(){
    int x,y;
    cin>>x>>y;
    int sum=x+y;
    
    if(sum&1){
        cout<<-1<<endl;
        return;
    }else{
        int ans=1;
        bool p=1;
        if(x>y)swap(x,y);
        while(x!=y){
            x=abs(x-y);
            y=sum-x;
            ans++;
            if(ans>35){
//出现死循环,而且本题log的复杂度
//超过预期答案,直接break即可
                p=0;
                break;
            }
            
        }
        if(p) cout<<ans<<endl;
        else cout<<-1<<endl;
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	T
	
}