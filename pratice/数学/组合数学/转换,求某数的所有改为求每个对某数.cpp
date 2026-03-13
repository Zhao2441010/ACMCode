#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= 1e6+9;
const int mod=998244353;

// 任选k个 C(sum,k)
// 只选一种  c(a[i],k)  a[i]>=k
// 记录 有x片肉的有num[x]个
// 那么对于一个x,它对k从2到x的贡献是num[x]*C(x,k)

//对于每个x ,进行x次枚举 时间复杂度 sum {x}

//思路转化,每个k去遍历数组    k*len
//改成每个a_i对多个k产生贡献累加  len


int j[N],inj[N];
int a[100009];
int f[N];
map<int,int>mp;


int qp(int a,int b){
    int ans=1;
    a%=mod;
    while(b>0){
        if(b&1)ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

void pre(){
    j[0]=1;
    
    for(int i=1;i<N;i++){
        j[i]=j[i-1]*i%mod;
    }

    inj[N-1]=qp(j[N-1],mod-2);

    //j[n]*inj[n]=1
    //j[n-1]*n*inj[n]=1
    //inj[n-1]=n*inj[n]

    for(int j=N-2;j>=0;j--){
        inj[j]=(j+1)*inj[j+1]%mod;
    }

// cout<<inj[0]<<" "<<inj[1]<<" "<<inj[2]<<endl;

}

int cnm(int n,int m){
    if(n<0||m<0||n<m)return 0;
    return j[n]*inj[m]%mod*inj[n-m]%mod;
}


void solve(int sum){
    int k;
    cin>>k;

    if(k==1){
        cout<<0<<endl;
        return ;
    }else{
        cout<<((cnm(sum,k)-f[k])%mod+mod)%mod<<endl;
    }

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    pre();
    int m;
    cin>>m;

    int sum=0;

    for(int i=1;i<=m;i++){

        cin>>a[i];
        sum=sum+a[i];
        mp[a[i]]++;

    }

// 任选k个 C(sum,k)
// 只选一种  c(a[i],k)  a[i]>=k
// 记录 有x片肉的有num[x]个
// 那么对于一个x,它对k从2到x的贡献是num[x]*C(x,k)

//对于每个x ,进行x次枚举 时间复杂度 sum {x}

    for(auto [x,num]:mp){
        for(int i=2;i<=x;i++){
            f[i]=(f[i]+num*cnm(x,i)%mod)%mod;
        }
    }
    

    T
	solve(sum);
	
}
