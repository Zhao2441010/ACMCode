#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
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
int check(string&da,string&xiao){
    if(xiao.size()==0||da.size()<xiao.size())return -1;
    //不可能的情况
    vector<int>che=pre(xiao);
    int now=0,t=0;
    while(now<=da.size()){
    //<=可以判断恰好在末尾出现情况
        if(t==xiao.size())return now-t;
        //++操作使得等于是找到
        
        if(da[now]==xiao[t]){
            now++;
            t++;
        }else if(t>0){
            t=che[t-1];
        }else now++;
    }
    return -1;
}
vector<int> check_all(string &da,string &xiao) {
    vector<int> che = pre(xiao);  
    vector<int> ans;
    int t = 0;
    for (int now = 0; now < da.size(); now++) {
        while (t > 0 && da[now] != xiao[t]) t = che[t - 1];
        if (da[now] == xiao[t]) t++;
        if (t == xiao.size()) {
            ans.push_back(now - t + 1);
            t = che[t - 1];  // 利用前缀函数继续查找
        }
    }
    return ans;  // 总时间 O(m + n)
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	string da,xiao;
    cin>>da>>xiao;
	
    vector<int>pos=check_all(da,xiao);

    for(auto t:pos){
        cout<<t+1<<endl;
    }

    vector<int>ans=pre(xiao);
    for(int i=0;i<xiao.size();i++){
        cout<<ans[i]<<" ";
    }
}
