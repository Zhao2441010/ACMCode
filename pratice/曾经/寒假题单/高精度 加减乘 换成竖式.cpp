#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define okm endl
#define vcx " "
const int N= +9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
int s[4][100];
//5678
//4321
//1存低位
void gaojia(string a,string b){
    for(int i=0;i<100;i++)s[3][i]=0;
//重置
    for(int i=1;i<=a.size();i++){
        s[1][i]=a[a.size()-i]-'0';
    }
    for(int i=1;i<=b.size();i++){
        s[2][i]=b[b.size()-i]-'0';
    }
    int len=max(a.size(),b.size());
    for(int i=1;i<=len;i++){
        s[3][i]+=s[1][i]+s[2][i];
//注意都是+=,否则新赋值覆盖
        if(s[3][i]>=10){
            s[3][i+1]+=s[3][i]/10;
            s[3][i]%=10;
            len=max(len,i+1);
        }
    }
    for(int i=len;i>0;i--){
        cout<<s[3][i];
    }
}
void gaojian(string a,string b){
    for(int i=0;i<100;i++)s[3][i]=0;
    int len=max(a.size(),b.size());
    for(int i=1;i<=a.size();i++){
        s[1][i]=a[a.size()-i]-'0';
    }for(int i=1;i<=b.size();i++){
        s[2][i]=b[b.size()-i]-'0';
    }
    for(int i=1;i<=len;i++){
        s[3][i]+=s[1][i]-s[2][i];
        if(s[3][i]<0){
            s[3][i+1]-=1;
            s[3][i]+=10;
            len=max(len,i+1);
        }
    }
    int cnt=-1;
    for(int i=len;i>0;i--){
        if(cnt==-1&&i==1)cout<<s[3][i];
        if(cnt==-1&&s[3][i]==0)continue;
        cnt=1;
        cout<<s[3][i];
    }
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string a("567890"),b("567890");
//    cin>>a>>b;
    gaojian(a,b);

}
