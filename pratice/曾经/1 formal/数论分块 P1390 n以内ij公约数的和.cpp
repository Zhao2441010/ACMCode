#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
莫返:
    F=sum(f(n/d))
    f=sum(u[d]F(n/d))
    
    gcd的性质:
        gcd(i,j)=sum{ oula(d) }  gcd(i,j)%d==0;

    原式: sum[1,n]{ sum[i+1,n]{ gcd(i,j) } }

    转化为 sum[1,n]{ sum[i+1,n]{ sum{ oula(d) } } }



    最后化简结果:
        sum[1,n]{ o[d]*(n/d)*(n/d-1)/2 }
        显然 n/d可以数论分块优化
        对应的o采取前缀和优化
        o[i]*k+o[i+1]*k+...
        =(sum[j]-sum[i-1])*k

*/
int o[N];
int sumo[N];
int w[N];
bool is[N];
vector<int>pr;

void pre(){
    o[1]=1;
    w[1]=1;
    for(int i=2;i<N;i++){
        if(!is[i]){
            pr.push_back(i);
            o[i]=i-1;
            w[i]=-1;
        }
        for(int j=0;j<pr.size()&&i*pr[j]<N;j++){
            is[i*pr[j]]=1;
            if(i%pr[j]==0){
                w[i*pr[j]]=0;
                o[i*pr[j]]=o[i]*pr[j];
                break;
            }else {
                w[i*pr[j]]=w[i]*-1;
                o[i*pr[j]]=o[i]*o[pr[j]];
            }
        }
    }
}


void solve(int n){
    //计算sum[1,n]{ o[d]*(n/d)*(n/d-1)/2 }
    int ans=0;
    
    // int l=1;
    // while(l<=n){
    //     int t=n/l;
    //     int r=n/t;
    //     ans=ans+(sumo[r]-sumo[l-1])*t*(t-1)/2;
    //     l=r+1;
    // }

    // for(int i=1;i<=n;i++){
    //     int t=n/i;
    //     ans=ans+o[i]*t*(t-1)/2;
    // }

    // // 当d=1  j[2,n] f=j-1  =n*(n-1)/2;
    // ans=ans+n*(n-1)/2;
    // //当n>=2
    // for(int d=2;d<=n;d++){
    //     int t=n/d;
    //     //d 有t个倍数,最高为t倍
    //         //对于i的j-1/d
    //         //j=k*d  那么j-1/d=k-1
    //         //也就是说要对 1,2 ...,k-1求和
    //     ans=ans+(t-1)*t/2*o[d];
    //     //其实,当d=1的时候,也是n*(n-1)/2
    //     //所以可以合并,可以数论分块
    // }

    //转换成 1/2([1,n][1,n]{ gcd(i,j) } - [1,n]gcd(i,i) )
    //[1,n](d|i)[1,n](d|j){ o[d] }  -[1,n] { k }
    // |_n/d_|**2 -n(n+1)/2

    ans-=(n+1)*n/2;

    for(int i=1;i<=n;i++){
        int t=n/i;
        ans+=t*t*o[i];
    }

    cout<<ans/2<<endl;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pre();
    for(int i=1;i<N;i++){
        sumo[i]=sumo[i-1]+o[i];
    }
	int n;
    cin>>n;
    solve(n);
}
