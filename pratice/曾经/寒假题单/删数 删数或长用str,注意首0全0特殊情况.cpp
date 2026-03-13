#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
string s,ans;
int K;
bool xiao(char a,char b){
    return a<b;
}
signed main(){
ios::sync_with_stdio(false);
    cin>>s>>K;
    sort(s.begin(),s.end(),xiao);
    while(K--){
        s.pop_back();
    }
    int cnt=1;
    if(s[0]=='0')cnt=0;
    for(int i=0;i<s.size();){
        while(s[i]=='0'&&cnt==0)i++;
        cnt=1;
        cout<<s[i];
        i++;

    }

}