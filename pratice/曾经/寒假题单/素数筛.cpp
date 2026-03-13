#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define NUM (int)1e8+9
bool isprime[NUM];
int prime[(int)6e6];
int N,Q,cnt=0;
void xs(int n){
    for(int i=2;i<=n;i++){
        if(!isprime[i]){
            prime[++cnt]=i;
        }
        for(int j=1;j<=cnt&&prime[j]*i<=n;j++){
                isprime[i*prime[j]]=true;
                if(i%prime[j]==0)break;
        }
    }
}
signed main(){
ios::sync_with_stdio(false);
    cin>>N>>Q;
    xs(N);
    int k;
    while(Q--){
        cin>>k;
        cout<<prime[k]<<endl;
    }

}