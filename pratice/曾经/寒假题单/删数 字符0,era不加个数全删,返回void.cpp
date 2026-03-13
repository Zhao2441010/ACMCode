#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
string s,mn;
int K;
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>s>>K;
    mn=s;
    while(K--){
        string xiao=mn;
        for(unsigned i=0;i<mn.size();i++){
            string t=mn;
            t.erase(i,1);
    //erase 不加个数就全删,返回值是void
            xiao=min(xiao,t);
        }
        mn=xiao;
    }
        int cnt=1;
        if(mn[0]=='0')cnt=0;
        for(int i=0;i<mn.size();){
            while(mn[i]=='0'&&cnt==0)i++;//'0'字符0
            if(cnt==0&&i==mn.size()){
                cout<<0;
                return 0;
            }
            cnt=1;
            cout<<mn[i];
            i++;
        }
}