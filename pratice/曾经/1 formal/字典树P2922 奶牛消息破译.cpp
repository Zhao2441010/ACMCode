#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();


// 字典树
class trie{
public:
    int end=1;
    unordered_map<int,int>have;
// 通过映射实现多种功能
    int data[2][500000+9];
    int num[2][500000+9];

    void insert(string s){
        int t=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'0'][t]){
                data[s[i]-'0'][t]=end++;
            }
            t=data[s[i]-'0'][t];
            num[s[i]-'0'][t]++;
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
            if(!data[s[i]-'0'][t]){
                return;
            }
            t=data[s[i]-'0'][t];
        }
        if(have.find(t)!=have.end()){
        // 已存在
            have[t]--;
    
        }else{
        // 未存在
            // have[t]++;
    
        }
    }

    int find(string s){
        int t=0;
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(!data[s[i]-'0'][t]){
                if(have.find(t)!=have.end()){
                    ans=ans+have[t];
                }
                return ans;
            }
            if(have.find(t)!=have.end()){
                ans=ans+have[t];
            }//找当前的符合是子串的

        //  010   01011
        //  1 
        //    2
        //  3

        //01011查找过程
        // t=0匹配,找一次 t=1
        // t=1匹配,找一次 t=2
        // t=2匹配,找一次 t=3
        // t=3,不匹配,3没有找

            t=data[s[i]-'0'][t];
            
        }

        ans=ans+num[s[s.size()-1]-'0'][t];
        // 本串结束时,num是以本串为子串的串的数量
        return ans;
    }

    void tree_dfs(int row,string a){
        // 检查是不是有
        if(have.find(row)!=have.end()&&have[row]){
            cout<<a<<endl;
        }
        for(int i=0;i<26;i++){
            if(data[i][row]){
                string na=a;
                na.push_back('0'+i);
                tree_dfs(data[i][row],na);
            }
        }
    }

    void show(){
        for(int i=0;i<26;i++){
            if(data[i][0]){
                string a;
                a.push_back('0'+i);
                tree_dfs(data[i][0],a);
            }
        }
    }
}tree;


signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int m,n;
    int ans=0;
    cin>>m>>n;
    while(m--){
        int t;
        cin>>t;
        string s;
        while(t--){
            char x;
            cin>>x;
            s.push_back(x);
        }
        tree.insert(s);
    }while(n--){
        int t;
        cin>>t;
        string s;
        while(t--){
            char x;
            cin>>x;
            s.push_back(x);
        }
        cout<<tree.find(s)<<endl;
    }
	
}
