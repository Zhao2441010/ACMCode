#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 1e6+9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();
int ans;
void solve(){
	
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,now=0;
    char t;
    cin>>n;
    int cnt=0;
    for(int i=1;i<=n;i++){
        cin>>t;
        if(cnt){
            now=cnt;
            cnt=0;
        }
        switch (t)
        {
        case '0':
            now=now+10;
            ans=ans+now;
            break;
        case '1':
            if(now>=5)now=now-5;
            else now=0;
            ans=ans+now;
            break;
        case '2':
            cnt=now;
            //离合器恢复原速度
            if(now>=10)now=now-10;
            else now=0;
            ans=ans+now;
            break;        
        default:
            break;
        }
    }
	cout<<ans;
}