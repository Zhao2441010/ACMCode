#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
vector<int>pr;
bool is[N];

bool isprime(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return 1;
}
void solve(){
    int x;
    cin>>x;
    if(isprime(x)){
        cout<<"isprime"<<endl;
    }else{
        cout<<"noprime"<<endl;
    }
    for(int i=0;i<pr.size()&&x>pr[i];i++){
        if(x%pr[i]==0){
            cout<<pr[i]<<" ";
            x=x/pr[i];
            while(x%pr[i]==0){
                x=x/pr[i];
            }
        }
    }
    if(x>1)cout<<x<<" ";
    cout<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=2;i<=1e5;i++){
        if(!is[i])pr.push_back(i);
        for(int j=0;i*pr[j]<=1e5;j++){
            is[pr[j]*i]=1;
            if(i%pr[j]==0)break;
        }
    }

    T
	
}
