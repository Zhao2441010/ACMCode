#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= +9;
const int mod=1e9+7;
#define T\
    int t;\
    cin>>t;\
    while(t--)solve();
bool check(string&s){
    int s01=0,s10=0;
    for(int i=0;i<s.size()-1;i++){
        if(s[i]=='0'&&s[i+1]=='1')s01++;
        else if(s[i]=='1'&&s[i+1]=='0')s10++;
    }
    return s01==s10;
}
int val(string&s){
    //返回翻转后成立的总情况数
    int total=0;
    for(int i=0;i<s.size();i++){
        string t=s;
        //只在i翻转
        if(s[i]=='0'){
            t[i]='1';
        }else if(s[i]=='1'){
            t[i]='0';
        }else{
            string t0=s;
            string t1=s;
            t0[i]='0';
            t1[i]='1';
            if(check(t0))total++;
            if(check(t1))total++;
            continue;
        }
        if(check(t))total++;
    }
    return total;
}
vector<string> next(string&s){
    vector<int>gai;
    for(int i=0;i<s.size();i++){
        if(s[i]=='?')gai.push_back(i);
    }
    int num=gai.size();
    vector<string>ok;
    for(int i=0;i<(1<<num);i++){
        //情况总数有2的num次方种
        string t=s;
        for(int j=0;j<num;j++){
            int jo=(i>>j)&1;
            //判断第j位
            char c=(jo==0)?'0':'1';
            t[gai[j]]=c;
        }
        ok.push_back(t);
    }return ok;
}
void solve(){
    int n;
    string s;
    cin>>n>>s;
    vector<string>a=next(s);
    int total=0;
    for(auto t:a){
        total=(total+val(t))%mod;
    }
    cout<<total<<endl;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    T
	
}