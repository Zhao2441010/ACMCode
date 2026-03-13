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
const int N= 1e5+9;

//https://ac.nowcoder.com/acm/contest/120452/B

bool is[N];
int num[N];
vector<int>pr;

void pre(){

    for(int i=2;i<N;i++){

        if(!is[i]){
            pr.push_back(i);
        }

        for(auto p:pr){
            if(i*p>=N)break;
            is[i*p]=1;
            if(i%p==0)break;
        }
    }

    for(int c=4;c<N;c++){
        if(is[c]){
            for(int j=c;j<N;j+=c) {
                num[j]++;
            }
        }
    }

}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

	pre();
    map<int,int>hx;

    int n,m;
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        hx[num[i]]++;
    }

    while(m--){
        int k;
        cin>>k;

        if(hx.find(k)==hx.end()){
            cout<<0<<endl;
        }else{
            cout<<hx[k]<<endl;
        }

    }
	
}
