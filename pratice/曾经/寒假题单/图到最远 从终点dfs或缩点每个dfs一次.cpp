#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define vcx " "
const int NUM= 1e5+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<int>>vec(NUM);
int ans[NUM];
void dfs(int now){
    for(auto t:vec[now]){
        if(ans[t]<ans[now]){
        //最大的才需要去修改
            ans[t]=ans[now];
            dfs(t);
        }
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,m;
    cin>>n>>m;
    while(m--){
        int s,e;
        cin>>s>>e;
        vec[e].push_back(s);
    //要找最远,记录到达它的
        if(s==n||e==n){
            ans[s]=n;
        }
    }
    for(int i=1;i<=n;i++)
    if(!ans[i])ans[i]=i;
    //初始化最优为自己
    for(int i=n;i>0;i--){
        if(vec[i].size())dfs(i);
        //如果有,dfs遍历
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<vcx;
    }
}
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int NUM=1e5 +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
vector<vector<int>>vec(NUM);
int ans[NUM];
vector<vector<int>>tu(NUM);
set<pair<int,int>>st;
unordered_map<int,int>after;
//使用after判断是否dfs
//保证每个dfs一次
int ti=0;
vector<int>ft(NUM,-1);
int pmt[NUM];
int belong[NUM];//-1在栈,i属于第i个ql
stack<int>s;
vector<vector<int>>ql;
void suo(int i){
    ft[i]=pmt[i]=ti++;
    belong[i]=-1;
    s.push(i);
    for(auto t:vec[i]){
        if(ft[t]==-1){
            suo(t);
            pmt[i]=min(pmt[i],pmt[t]);
        }else if(belong[t]==-1){
            pmt[i]=min(pmt[i],ft[t]);
        }
    }
    if(ft[i]==pmt[i]){
        vector<int>t;
        int mu=0;
        while(1){
            int now=s.top();
            s.pop();
            mu=max(mu,now);
            belong[now]=ql.size();
            t.push_back(now);
            if(now==i)break;
        }
        ans[ql.size()]=mu;
        ql.push_back(t);
    }
}
int dfs(int i){
    for(auto t:tu[i]){
        if(!after[t])ans[i]=max(ans[i],dfs(t));
        else ans[i]=max(ans[i],ans[t]);
    }
    after[i]++;
    return ans[i];
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n,m;
    cin>>n>>m;
    while(m--){
        int s,e;
        cin>>s>>e;
        vec[s].push_back(e);
    }
    for(int i=1;i<=n;i++){
        if(ft[i]==-1)suo(i);
    }
    for(int i=1;i<=n;i++){
        for(auto t:vec[i]){
            int from=belong[i];
            int to=belong[t];
            if(from!=to&&st.find({from,to})==st.end()){
                tu[from].push_back(to);
                st.insert({from,to});
            }
        }
    }
    for(int i=0;i<ql.size();i++){
        if(!after[i])dfs(i);
    }
    for(int i=1;i<=n;i++){
        cout<<ans[belong[i]]<<vcx;
    }
}


*/