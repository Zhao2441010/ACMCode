#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
#define int long long
#define endl "\n"
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
/*
本题 特殊xor
xor 就拆成每一位考虑每一位的贡献

xor第i位产生贡献的条件
    a[i]!=b[i]  a^b前i位有偶数个1

        发现:
            int t=0;
            for(int i=0;i<32;i++){
                b[i]=b[i]^t;
                t=b[i];
            }
        进行变换后,b[i]=1表示前i位有奇数个1
        例如  1 0 1 0 1 1 0
        变换  1 1 0 0 1 0 0

        进一步,a[i]==1,表示a前i位有奇数个1
            b[i]==1,表示b前i位有奇数个1
        如果a[i]==1但是b[i]==0,那么这个位置一定是奇数个
        如果都是奇数或者都是偶数 那么一定是偶数个

*/
int popxor(int x){
//ai<=1e8 32位不会超
    bitset<32>b=x;
    int p=1;
    for(int i=0;i<32;i++){
        if(b[i]&&p){
            p=0;
        }else if(b[i]){
            b[i]=0;
            p=1;
        }
    }
    return b.to_ullong();
}

const int N= 1e5+9;
int a[N];
int num[N];
//在考虑某一位的时候,a[n]该位前有num[n]个1
//https://ac.nowcoder.com/acm/contest/108302/E
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    int ans=0;

    for(int k=0;k<32;k++){
        //考虑每一位
        //产生贡献条件
            //a[i]!=b[i]
            //numa numb一个奇数一个偶数
            
        int p[2][2]={0,0,0,0};
        //p[0][x]表示a[i]这一位是0
        //p[x][0]表示这一位前有偶数个
        for(int i=1;i<=n;i++){
            //考虑每一个
            int is=(a[i]>>k)&1;
            int pre=num[i];
            if(is==1){
                //k位是1
                if(pre&1){
                    //前面已经有奇数个
                    p[1][0]++;
                    num[i]++;
                }else{
                    p[1][1]++;
                    num[i]++;
                }
            }else{
                if(pre&1){
                    p[0][1]++;
                }else{
                    p[0][0]++;
                }
            }
        }
        //两个条件 i不同,奇偶性不同
        ans=ans+(1ll<<k)*(p[1][1]*p[0][0]+p[0][1]*p[1][0]);
    }

    cout<<ans<<endl;
	
}
