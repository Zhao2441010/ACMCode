#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
void solve(){
	
}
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
        
        /*  更改return为以下可实现全部找到
            ans.push_back(now-t);
            now=now-t;
        */
        
        if(da[now]==xiao[t]){
            now++;
            t++;
        }else if(t>0){
            t=che[t-1];
        }else now++;
    }
    return -1;
}
int check_single(string&da,string&xiao,int ind=-1){
    if(xiao.size()==0||da.size()<xiao.size())return -1;
    //不可能的情况
    vector<int>che=pre(xiao);
    int now=ind+1,t=0;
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
vector<int>check_all(string&da,string&xiao){
    int ind=check_single(da,xiao);
    vector<int>ans;
    while(ind!=-1){
        ans.push_back(ind);
        ind=check_single(da,xiao,ind);
    }
    return ans;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string s;
    cin>>s;
    vector<int>vec=pre(s);
    for(auto t:vec)cout<<t<<" ";
	
}
