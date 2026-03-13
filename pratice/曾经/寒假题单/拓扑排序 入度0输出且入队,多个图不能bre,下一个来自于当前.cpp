#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 100+9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();
vector<vector<int>>vec(NUM);
unordered_map<int,int>ru;
//入度为0输出,输出后加入队列
//其下每一个入度--,为0就输出
//可能是多个图,不能break
//队列空了全部输出结束
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int N;
    cin >> N;
    int t;
    for(int i = 1;i <= N;i++){
        while(1){
            cin>>t;
            if(t==0)break;
            vec[i].push_back(t);
            ru[t]++;
        }
    }
    queue<int>q;
    for(int i=1;i<=N;i++){
        if(ru[i]==0){
            cout<<i<<" ";
            q.push(i);
        //可能是多个分开的图
        }
    }
    while(!q.empty()){
        int now=q.front();
        q.pop();
        for(auto t:vec[now]){
            ru[t]--;
            if(ru[t]==0){
        //下一入度为0一定出现在这个的下一个
                cout<<t<<" ";
                q.push(t);
            }
        }
    }
}