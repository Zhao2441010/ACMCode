#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)

//https://ac.nowcoder.com/acm/contest/120452/C

const int N= 1e5+9;
const int mod=1e9+7;

const int inv=(mod+1)/2;

int num[N];
int tot[N];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    string s;
    cin>>s;

    for(int i=0;i<s.size();i++){
        if(s[i]=='1'){
            num[i]++;
            tot[i]=i;
        }
    }

    int ans=0;

    for(int i=0;i<n;i++){
        num[i]=(num[i]+num[i-1])%mod;
        tot[i]=(tot[i]+tot[i-1])%mod;

        if(s[i]=='1'){
            ans=(((ans+i*num[i]%mod)%mod-tot[i])%mod+mod)%mod;
        }
    }
    cout<<ans<<endl;
}
