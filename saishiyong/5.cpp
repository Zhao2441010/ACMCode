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


const int N= 1e5+9;
const int mod=998244353;
int j[N],inj[N];
int quick_pow(int a,int b,int mod=0){
	int ans=1;
	if(mod==0){
		while(b>0){
			if(b&1)ans=a*ans;
			a=a*a;
			b>>=1;
		}
	}else{
		a=a%mod;
		while(b>0){
			if(b&1)ans=a*ans%mod;
			a=a*a%mod;
			b>>=1;
		}
	}
	return ans;
}

void pre(){
	
    j[0]=1;
    for(int i=1;i<N;i++){
        j[i]=j[i-1]*i%mod;
    }

    inj[N-1]=quick_pow(j[N-1],mod-2,mod);
    //费马小定理求尾项阶乘

    //j[k]*inj[k]=1
    //j[k-1]*k*inj[k]=1
    //inj[k-1]=k*inj[k]%mod

    for(int i=N-2;i>=0;i--){
        inj[i]=(i+1)*inj[i+1]%mod;
    }
}

int cnm(int n,int m){
    return j[n]*inj[m]%mod*inj[n-m]%mod;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	pre();
    cout<<inj[1]<<endl;
    cout<<inj[2]<<endl;
    //验证一下是不是求对了
    //1的逆元是1  2的逆元是(mod+1)/2

    cout<<cnm(5,2)<<endl;

}
