#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int NUM= +9;
vector<int> check(string&s){
    int n=s.size();
    vector<int> a(n,0);
    for(int i=1;i<n;i++){
        int j=a[i-1];
        while(j>0&&s[i]!=s[j]){
            j=a[j-1];
        }
        if(s[i]==s[j])j++;
        a[i]=j;
    }
    return a;
}
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string tar="wawauwa";   	
    vector<int>a=check(tar);
    int m=tar.size();
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        int num=0;
        cin>>n;
        cin>>s;
        vector<int>pre(n+1,0);
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i]+(int)(s[i]=='u');
        }
        vector<int> is;
        int now=0;
        for(int i=0;i<n;i++){
            while(now>0&&s[i]!=tar[now]){
                now=a[now-1];
            }
            if(s[i]==tar[now]){
                now++;
                if(now==m){
                    int j=i-m+1;
                    is.push_back(j);
                    now=a[now-1];
                }
            }
        }
        int total=0;
        for(int t:is){
            if(t>=1&&s[t-1]=='u'){
                if(t-3>=0){
                    total=total+pre[t-2]-pre[0];
                }
            }
        }
        cout<<total<<endl;
    }
	
}