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
const int N= 2e5+9;
//https://ac.nowcoder.com/acm/contest/123093/C

//单调栈维护单调性
//找第一个大/小于当前的元素
//入栈将栈内小/大于清空
//找上一个最大就传入cmp a>b
class Ddz{
    stack<int>s;
    function<bool(int,int)>cmp;
    int *a=nullptr;
    int *next=nullptr;
public:
    int spcofempty=-1;

    void insert(int ind){
        while(s.size()&&cmp(a[ind],a[s.top()])){
            s.pop();
        };
        next[ind]=s.size();
        s.push(ind);
    }
    int nextmval(){
        if(s.size()){
            return a[s.top()];
        }
        return spcofempty;
    }
    int nextmind(){
        if(s.size())return s.top();
        return spcofempty;
    }
    Ddz(int *reso,int *re,function<bool(int,int)>comp){
        a=reso;
        next=re;
        cmp=comp;
    }
};
bool cmp(int a,int b){
    return a>b;
}

int a[N];
int ansl[N];
int ansr[N];
void solve(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    Ddz l(a,ansl,cmp),r(a,ansr,cmp);

    for(int i=1;i<=n;i++)l.insert(i);
    for(int i=n;i>=1;i--)r.insert(i);

    for(int i=1;i<=n;i++){
        cout<<ansl[i]+ansr[i]+1<<" ";
    }
    cout<<endl;

}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T


}
