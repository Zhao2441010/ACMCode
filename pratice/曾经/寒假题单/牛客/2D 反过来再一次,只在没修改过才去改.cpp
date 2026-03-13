#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
int n;
string s;
int a[26][3];
int b[26][3];
//首先,由题意,非队首元素出现两次以上,
//那么倒数2次出现就是结果
//直接有后向前找,第二次出现就是结果

//正向进行后还要倒序进行一次
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n>>s;
    int ans1=0;
    for(int i=n;i>=2;i--){
        //除了队首,有两个重复元素即可
        //重复元素倒数2次出现位置是答案
        int t=s[i-1]-'a';
        a[t][0]++;//总数
        if(a[t][2]==0){
            a[t][2]=i;
        }else if(a[t][1]==0){
            a[t][1]=i;
        }
        if(a[t][0]>=2&&ans1==0){
            //ans等于0才去更新,避免少
            ans1=a[t][1];
            break;
        }
    }
    int ans2=0;
    string t;
    for(int i=n-1;i>=0;i--){
        t.push_back(s[i]);
    }
    s=t;
    for(int i=n;i>=2;i--){
        //除了队首,有两个重复元素即可
        //重复元素倒数2次出现位置是答案
        int t=s[i-1]-'a';
        b[t][0]++;//总数
        if(b[t][2]==0){
            b[t][2]=i;
        }else if(b[t][1]==0){
            b[t][1]=i;
        }
        if(b[t][0]>=2&&ans2==0){
            //ans等于0才去更新,避免少
            ans2=b[t][1];
            break;
        }
    }

    cout<<max(ans1,ans2);
}