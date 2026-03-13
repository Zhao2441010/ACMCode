#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
const int N= 2e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
// https://codeforces.com/gym/620632/my

int fb[N];

//必须在严格取模意义下才能用

// // 并不能ac,但是样例通过了
// //虽败犹荣吧
// //起码学到了而且会用了

// // f(k)=n=fb[k-3]f(1)+fb[k-2]f(2)
// // fb[]x+fb[]y=n
// //f(1),f(2)有正整数解 那么n%gcd(fb[k-3],[k-2])==0
// //用拓展欧几里得去求
// //n<=2e5  那么当原本的斐波那契数列大于2e5就不会有正确答案

// int exgcd(int a,int mod,int &x,int &y){
//     if(!mod){
//         x=1;
//         y=0;
//         return a;
//     }
//     int d=exgcd(mod,a%mod,y,x);
//     y=y-a/mod*x;
// //要用a/mod向下取整 
//     return d;
// }
// int getx(int a,int b,int mod){
//     int x,y;
//     int d=exgcd(a,mod,x,y);
    
//     if(b%d==0){
//         int p=mod/d;
//         x=x*b/d;
//         return (x%p+p)%p;
//     }
//     return -1;
    
// }

// int solve1(int n,int k){
//     // int n,k;
//     // cin>>n>>k;
//     if(k>26){
//         cout<<0<<endl;
//         return 0;
//     }
//     int k1=fb[k-3],k2=fb[k-2];
//     //  x1是f(1)   x2是f(2)
//     if(n%gcd(k1,k2)!=0){
//         cout<<0<<endl;
//         return 0;
//     }

//必须在严格取模意义下才能去用

//     // k1x1+k2x2=n
//     // k1x1三n %k2

//     int x,y;
//     int d=exgcd(k1,n,x,y); 
//     if(d==-1){
//         cout<<0<<endl;
//         return 0;
//     }
//     int p=k2/d;
//     x=x*n/d;
//     x=(x%p+p)%p;
// cout<<x<<" p:"<<p<<endl;
//     int t=x;
//     int ans=0;
//     while((y=(n-x*k1))>0){
//         if(y%k2==0)y=y/k2;
//         else{
//             x=x+p;
//             continue;
//         }
//         if(x>y)break;
//         cout<<x<<" ";
//         ans++;
//         x=x+p;       
//     }
//     while(t>=0&&(y=(n-t*k1))>0){
//         if(y%k2==0)y=y/k2;
//         else{
//             t=t-p;
//             continue;
//         }
//         if(t>y)break;
//         cout<<t<<" ";
//         ans++;
//         t=t-p;
//     }
//     // cout<<ans<<endl;
//     return ans;
// }



int solve(int n,int k){
    // int n,k;
    // cin>>n>>k;
    if(k>=30){
        cout<<0<<endl;
        return 0;
    }
    int res = 0;
    vector<int>f(k+1);
    f[k] = n;
    for(int j = (n+1)>>1;j<=n;j++){
        f[k-1] = j;
        for(int i = k-2;i>=1;i--){
            f[i] = f[i+2]-f[i+1];
            if(f[i]<0){
                f[1] = -1;
                break;
            }
        }
        if(f[1]>=0&&f[1]<=f[2]){
            cout<<f[1]<<" ";
            res++;
        }
    }
    // cout<<res<<endl;
    return res;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	fb[0]=1;
    fb[1]=1;
    int num=2;
    while((fb[num]=fb[num-1]+fb[num-2])<=2e5){
        num++;
    }
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> disn(1,2e5),disk(3,30);
    num=100;
    // vector<pair<int,int>>debug;
    // while(num--){
    //     int n=disn(gen);
    //     int k=disk(gen);
    //     cout<<n<<" "<<k<<endl;
    //     // cin>>n>>k;
    //     if(solve(n,k)!=solve1(n,k)){
    //         debug.push_back({n,k});
    //     }
    // }
    // cout<<"\n\n";
    // for(auto[n,k]:debug){
    //     cout<<n<<" "<<k<<endl;
    // }

    int n,k;
    cin>>n>>k;

    solve(n,k);
    cout<<"\n\n";
    solve1(n,k);
}
