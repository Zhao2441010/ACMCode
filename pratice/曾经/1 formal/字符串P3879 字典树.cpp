#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

class trie{
public:
    int end=1;
    unordered_map<int,set<int>>have;
// 通过映射实现多种功能
    int data[26][500000+9];


    void insert(string s,int id){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                data[s[i]-'a'][t]=end++;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
        // 已存在
            have[t].insert(id);
    
        }else{
        // 未存在
            have[t].insert(id);
    
        }
    }

    void find(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                cout<<endl;
                return ;
            }
            t=data[s[i]-'a'][t];
        }
        for(auto id:have[t]){
            cout<<id<<" ";
        }cout<<endl;
    }

    
}tree;



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int m;
        cin>>m;
        while(m--){
            string s;
            cin>>s;
            tree.insert(s,i);
        }
    }
	int m;
    cin>>m;
    while(m--){
        string s;
        cin>>s;
        tree.find(s);
    }
}
