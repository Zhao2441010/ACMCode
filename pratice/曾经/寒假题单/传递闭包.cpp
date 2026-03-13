#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= 100+9;
const int mod=1e9+7;
#define T int t;cin>>t;while(t--)solve();
int a[NUM][NUM];
//直接修改矩阵成为闭包
void solve(){

}
bitset<110>bit[110];
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n,t;
    cin>>n;
/*
for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            //bitset只有1,0两种情况
            bit[i][j]=a[i][j];
        }
    }
*/
//bits写法
/*
    for(int j=1;j<=n;j++){
先按到达循环,保证用的都处理好了,比如4,1
    用4时4已经是处理好的
思路还是中转站
但是bitset可以用|实现i直达j把j的全给i
        for(int i=1;i<=n;i++){
            if(bit[i][j]){
            a|=,a大于等于原先
                bit[i]|=bit[j];
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<bit[i][j]<<" ";
        }cout<<endl;
    }*/
    
/* 选择第mid为中转,判断可否 O(n^3)
    for(int mid=1;mid<=n;mid++){
        for(int s=1;s<=n;s++){
            for(int e=1;e<=n;e++){
                if(a[s][mid]==1&&a[mid][e]==1)a[s][e]=1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<a[i][j]<<" ";
        }cout<<endl;
    }*/
}