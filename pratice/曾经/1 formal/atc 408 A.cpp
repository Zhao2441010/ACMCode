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
char amod[N];
char bmod[N];

int anum[N];
int bnum[N];


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int pax,pay,pbx,pby;
    int nax,nay,nbx,nby;
    cin>>pax>>pay>>pbx>>pby;
    int n,m,l;
    cin>>n>>m>>l;

    till(m){
        cin>>amod[i]>>anum[i];
    }
	
    till(l){
        cin>>bmod[i]>>bnum[i];
    }

    int astep=0,bstep=0;

    till(m){
        astep+=anum[i];
        if(amod[i]=='U'){
            nax=pax-anum[i];
            nay=pay;
        }else if(amod[i]=='D'){
            nax=pax+anum[i];
            nay=pay;
        }else if(amod[i]=='L'){
            nax=pax;
            nay=pay-anum[i];
        }else if(amod[i]=='R'){
            nax=pax;
            nay=pay+anum[i];
        }
        


    }

}
