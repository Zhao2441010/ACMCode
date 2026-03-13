#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 5e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
struct node{
    int x,y;
} a[N];
void solve(){
    int n,x,y;
    cin>>n>>x>>y;
    int num=0;
    int val=0;
    for(int i=1;i<=n;i++){
        int xx,yy;
        cin>>xx>>yy;
        int dire=(xx-x)*(xx-x)+(yy-y)*(yy-y);
        if(dire>=val){
            if(dire==val){
                a[++num].x=xx;
                a[num].y=yy;
            }
            else{
                val=dire;
                num=1;
                a[num].x=xx;
                a[num].y=yy;
            }
        }
    }
    n=num;
    
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
	
}
