#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e5+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

//https://ac.nowcoder.com/acm/problem/207053

//离散化
//a + 答案比a小 ans[0]++,ans[a]--     将小于a的数全部+1,因为他们都符合
//a . 恰好是a   ans[a]++,ans[a+1]--   将恰好等于+1
//a - 答案比a大 ans[a+1]++            将大于的都+1
struct edge{
    int pos;
    int val;
}e[2*N];
int m=0;
bool cmp(edge&a,edge&b){
    return a.pos<b.pos;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int pos;
        char mod;
        cin>>pos>>mod;
        if(mod=='.'){
            //a . 恰好是a   ans[a]++,ans[a+1]--
            e[++m].pos=pos;
            e[m].val=1;
            e[++m].pos=pos+1;
            e[m].val=-1;
        }else if(mod=='+'){
            //a + 答案比a小 ans[0]++,ans[a]--
            e[++m].pos=0;
            e[m].val=1;
            e[++m].pos=pos;
            e[m].val=-1;
        }else{
            //a - 答案比a大 ans[a+1]++
            e[++m].pos=pos+1;
            e[m].val=1;
        }
    }
	sort(e+1,e+m+1,cmp);
    int pre_pos=0;
    int now_val=0;
    int ans=0;

    for(int i=1;i<=m;){
        while(e[i].pos==pre_pos){
            now_val+=e[i].val;
            i++;
        }
        ans=max(ans,now_val);
        pre_pos=e[i].pos;
    }
    cout<<ans<<endl;
}
