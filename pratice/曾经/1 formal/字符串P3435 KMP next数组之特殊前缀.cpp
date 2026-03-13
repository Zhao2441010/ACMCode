#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= 1e6+9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();
/*
对于一个仅含小写字母的字符串 a，
    p 为 a 的前缀且 p!=a，那么我们称 p 为 a 的 proper 前缀
规定字符串 Q 表示 a 的周期，
    当且仅当 Q 是 a 的 proper 前缀且 a 是 Q+Q 的前缀。
若这样的字符串不存在，则 a 的周期为空串
*/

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

vector<int>tnext;


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    string s;
    cin>>n>>s;

    int ans=0;

    tnext=pre(s);
    for(int i=0;i<s.size();i++){
        if(tnext[i]){
        //存在公共前后缀,可以
           
        // 长度i+1
        // 最长公共前后缀 tnext[i]
        // 要去再找的 tnext[tnext[i]-1]
        
            while(tnext[tnext[i]-1]!=0){
                tnext[i]=tnext[tnext[i]-1];
                // 换为新的最小
            }

            ans=ans+i+1-tnext[i];
        
        }
    }
    

    cout<<ans<<endl;
    
}
/*
检查正确性:
    int ans=0;   
    // string t=s.substr(5,6);
    // 起始位置+长度(越界不返回)
    
    // string t=s.substr(5,(6-5));
    // 起始位置,终点位置+1-起始位置

    for(int i=2;i<=n;i++){
        string zi=s.substr(0,i);
        // 长度为i的前缀
        string t=zi.substr(0,(i+1)/2);
        // 从前缀的一半开始找周期

        int mx=0;
        for(int j=(i+1)/2;j<i;j++){
            string d=t+t;
            if(check(d,zi)==0)mx=t.size();
            t.push_back(s[j]);
        }
        ans+=mx;
        
    }



	cout<<ans<<endl;

*/