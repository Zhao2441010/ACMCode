#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
const int N= 30+1;
bool is[N];
int mf[N];
vector<int>pr;

//https://acm.hdu.edu.cn/contest/problem?cid=1197&pid=1008

void pre(){
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            mf[i]=i;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            mf[i*pr[j]]=pr[j];
        }
    }
}

void solve(){
    int n,m,q;
    cin>>n>>m>>q;

    vector<int>vec(n+1,1);

    while(m--){
        int x,y,g;
        cin>>x>>y>>g;

        while(g!=1){
            int e=mf[g];
            int val=1;
            while(g%e==0){
                val=val*e;
                g/=e;
            }

            if(vec[x]%e==0){
                if(vec[x]%val!=0){
                    while(vec[x]%e==0){
                        vec[x]/=e;
                    }
                    vec[x]*=val;
                }
            }else{
                vec[x]=vec[x]*val;
            }

            if(vec[y]%e==0){
                if(vec[y]%val!=0){
                    while(vec[y]%e==0){
                        vec[y]/=e;
                    }
                    vec[y]*=val;
                }
            }else{
                vec[y]=vec[y]*val;
            }

        }

    }

    while(q--){
        int x,y;
        cin>>x>>y;
        cout<<gcd(vec[x],vec[y])<<endl;
    }

	
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    T
	solve();
	
}
