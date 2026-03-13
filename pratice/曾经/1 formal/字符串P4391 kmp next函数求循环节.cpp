#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
vector<int>pre(string &a){
    int n=a.size();
    vector<int>ans(n);
    int count=0;
    for(int i=1;i<n;){
        if(a[i]==a[count]){
            count++;
            //有公共前缀,可以返回到公共前缀
            ans[i]=count;
            i++;
        }else if(count!=0){
            count=ans[count-1];
            //从上一公共前缀处判断
        }else{
            //没有前缀,为0
            ans[i]=0;
            i++;
        }
    }
    return ans;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
int n;
cin>>n;	
    string s;
    cin>>s;
	vector<int>t=pre(s);
    cout<<n-t[n-1];
}
