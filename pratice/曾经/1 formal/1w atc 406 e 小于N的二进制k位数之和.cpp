#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N=60 +9;
const int mod=998244353;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

int j[N];
int inj[N];
int w[N];
int sum[N];
int qp(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=ans*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int cnm(int n,int m){
    return (j[n]*inj[m]%mod)*inj[n-m]%mod;
}

void solve(){
    //还有1e6
    int ans=0;
    int n,k;
    cin>>n>>k;
    int t=(1ll<<k)-1;
    int pre=t;
    int cnt=0;
    while(t<=n&&t>=pre){
    //logN
        //t>pre保证没有溢出
        if(cnt==0){
            ans=(ans+t)%mod;
cout<<t<<endl;
cout<<endl;
        }
        else{
            int p=cnm(k-1+cnt,cnt);
            //k-1+cnt个位置中分配cnt个位置
            int top=p*w[k-1+cnt]%mod;

            int q=p*(k-1)*qp(k-1+cnt,mod-2)%mod;

            int next=q*((w[k-1+cnt]-1)%mod)%mod;
            
cout<<top<<" "<<next<<endl;
cout<<endl;
            ans=(ans+(top+next)%mod)%mod;
        }        

        pre=t;
        cnt++;
        t<<=1;
    }
    if(t<pre)cout<<ans<<endl;
    //溢出情况基本不会出现
    else{
        //没有溢出但是11111000>n
        //从n到01111100之间找符合的
        //也就是说一定要是
        //  n  1xxxxxxx找符合

        bitset<64>b=n;
        bitset<64>a=t;
        int btop=-1,bmin=-1;
        int atop=-1;
        //找最高位次高位
        //生成答案最高位一定是1
        //次高位一定是0
        //剩下去进行排列组合
        for(int i=63;i>=0;i--){
            if(b[i]){
                if(btop==-1){
                    btop=i;
                }else if(bmin==-1){
                    bmin=i;
                }
            }
            if(a[i]){
                if(atop==-1){
                    atop=i;
                }
            }
        }

        //btop bsec 是下标位




//         if(bsec+1<k-1||atop>btop){
//             //当前还有bsec+1个位置
//             //后面要放k-1个1
//             cout<<ans<<endl;
        
//         }else{
//             int p=cnm(bsec+1,k-1);
//             int top=p*w[btop]%mod;

//             int q=p*(k-1)*qp(bsec+1,mod-2)%mod;
            
//             int next=q*((w[bsec+1]-1)%mod)%mod;

//             ans=(ans+(top+next)%mod)%mod;
// cout<<top<<" "<<next<<endl;
//             cout<<ans<<endl;
//         }
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    j[0]=1;
    w[0]=1;
    sum[0]=1;
    for(int i=1;i<=64;i++){
        w[i]=w[i-1]*2%mod;
        sum[i]=(sum[i-1]+w[i])%mod;
        j[i]=j[i-1]*i%mod;
    }    
    inj[64]=qp(j[64],mod-2);
    for(int i=63;i>=0;i--){
        inj[i]=(i+1)*inj[i+1]%mod;
    }
    
    T

}
