#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 20+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
int a[N];
bool used[N];

/*
裴蜀定理 ax+by=c
    仅当c%gcd(a,b)==0有整数解

*/

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int num,n=0;
    cin>>num;
    for(int i=1;i<=num;i++){
        int t;
        cin>>t;
        if(t!=0){
            a[++n]=abs(t);
        }     
    }
    
/*
    根据裴蜀定理,有min(ax+by)=gcd(a,b)
    那么,两对数的答案是gcd(a,b)
    接下来,三对数可以视为其中一个与另一对
    也就是gcd(c,gcd(a,b))

    所以,最终答案是所有数的gcd
    
*/


        int ans=a[1];
        for(int i=2;i<=n;i++){
            ans=gcd(ans,a[i]);
        }
        cout<<ans<<endl;
    


	
}
