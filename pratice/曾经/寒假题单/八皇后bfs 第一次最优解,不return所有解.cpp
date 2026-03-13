#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
#define NUM (int) 19
int total=0;
struct node{
    int num;//行数
    bool used[NUM];//used[i]是第i行有没有被用
    int a[NUM];//a[i]是第i行选的哪一列
    node(int n, bool u[], int at[]) : num(n) {
        for (int i = 0; i < NUM; i++) {
            used[i] = u[i];
            a[i] = at[i];
        }
    }
};

int N;
bool check(node now,int lie){
    for(int i=1;i<now.num;i++){
        if(abs(now.num-i)==abs(now.a[i]-lie))return false;
    }
    return true;
}
void bfs(){//bfs是按层来,优先级相同的是一层
    queue<node>q;
    for(int i=1;i<=N;i++){
        bool u[NUM]{false};
        u[i]=true;
        int at[NUM]={};
        at[1]=i;
        q.push({1,u,at});
    }//第一行都属于第一层
    while(!q.empty()){
        node now=q.front();
        q.pop();
        if(now.num>N)return;
        if(now.num==N){
    //不能是n+1,因为是符合添加进队,所以不可能有N+1
    //因为是进队列,满足要求进队,所以进队的到N个就开始判断
            for(int i=1;i<=N;i++){
                cout<<i<<" "<<now.a[i]<<endl;
            }
            total++;
            cout<<endl;
//            return;
        }
        //对下一行进行操作
        for(int i=1;i<=N;i++){
            node cur=now;
            cur.num=now.num+1;//下一行
            if(check(cur,i)&&!cur.used[i]){
                cur.a[cur.num]=i;
                cur.used[i]=true;
                q.push(cur);
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin>>N;
    bfs();
    cout<<total;
}