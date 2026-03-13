#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

class trie{
public:
    int end=1;
    const static int maxnum=5e5+9;
    unordered_map<int,int>have;
// 通过映射实现多种功能
    int data[26][trie::maxnum];

    void insert(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                data[s[i]-'a'][t]=end++;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
        // 已存在
            have[t]++;
    
        }else{
        // 未存在
            have[t]++;
    
        }
    }

    void pop(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                return;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
        // 已存在
            have[t]--;
    
        }else{
        // 未存在
            // have[t]++;
    
        }
    }

    bool find(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'a'][t]){
                return 0;
            }
            t=data[s[i]-'a'][t];
        }
        if(have.find(t)!=have.end()){
        // 曾经存在
            if(have[t]!=0){
            // 现在还在
                return 1;
            }
            else {
            // 现在不在
                return 0;
            }
            
        }else{
        // 不存在
            return 0;
        }
    }

    void tree_dfs(int row,string &a){
        // 检查是不是有
        if(have.find(row)!=have.end()&&have[row]){
            cout<<a<<endl;
        }
        for(int i=0;i<26;i++){
            if(data[i][row]){
                a.push_back('a'+i);
                tree_dfs(data[i][row],a);
                a.pop_back();
            }
        }
    }

    void show(){
        //按照字典序输出
        string a;
        for(int i=0;i<26;i++){
            if(data[i][0]){
                a.push_back('a'+i);
                tree_dfs(data[i][0],a);
                a.pop_back();
            }
        }
    }

    void clear(){
        end=1;
        have.clear();
    }
}tree;



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	
}
