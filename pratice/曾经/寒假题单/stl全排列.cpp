#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int c[29][29];

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,sum;
    int ans;
    deque<int>vec;
    cin>>n>>sum;
    int p=-1;
    for(int t=1;t<=n;t++){//生成值最小的排序
        if(p==1){
            vec.push_back(t);
        }else{
            vec.push_front(t);
        }
        p*=-1;
    }
    for(int i=0;i<=20;i++){
        c[i][i]=c[i][0]=1;
        for(int j=1;j<i;j++){
            c[i][j]=c[i-1][j-1]+c[i-1][j];
        }
    }
    queue<deque<int>>qpre,qnext;
    ans=0;
    for(int i=0;i<n;i++){
        ans=ans+vec[i]*c[n-1][i];
    }
    if(ans==sum){
        for (auto t:vec)cout<<t<<" ";
        return 0;
    }
    qnext.push(vec);
    qpre.push(vec);
    while(1){
        if(qnext.size()){
            auto nnow=qnext.front();
            qnext.pop();
            if(next_permutation(nnow.begin(),nnow.end())){
                ans=0;
                for(int i=0;i<n;i++){
                    ans=ans+nnow[i]*c[n-1][i];
                }
                if(ans==sum){
                    for (auto t:nnow)cout<<t<<" ";
                    return 0;
                }else{
                    qnext.push(nnow);
                }
            }
        }
        if(qnext.empty()&&qnext.empty())break;
        if(qpre.size()){
            auto pnow=qpre.front();
            qpre.pop();
            if(prev_permutation(pnow.begin(),pnow.end())){
                ans=0;
                for(int i=0;i<n;i++){
                    ans=ans+pnow[i]*c[n-1][i];
                }
                if(ans==sum){
                    for (auto t:pnow)cout<<t<<" ";
                    return 0;
                }else{
                    qpre.push(pnow);
                }
            }
        }

    }

}