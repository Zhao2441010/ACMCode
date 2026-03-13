#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define NUM (int)
using namespace std;

queue<int>q;
queue<int>p;
signed main(){
    ios::sync_with_stdio(false);
    int N,M;
    cin>>N>>M;
    for(int i=1;i<=N;i++){
        q.push(i);
    }
    int cnt=0;
    while(q.size()!=0||p.size()!=0){
        int t1=q.size();
        for(int i=0;i<t1;i++){
            cnt++;
            if(cnt==M){cnt=0;
            cout<<q.front()<<" ";
            q.pop();}
            else {
                p.push(q.front());
                q.pop();
            }
        }
        int t2=p.size();
        for(int i=0;i<t2;i++){
            cnt++;
            if(cnt==M){cnt=0;
            cout<<p.front()<<" ";
            p.pop();}
            else{
                q.push(p.front());
                p.pop();
            }
        }
    }
    
}