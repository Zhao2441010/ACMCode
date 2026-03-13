#include <iostream>
#include<cstring>
#include<set>
using namespace std;

struct ctree{
    int next[100009][26];
    set<int>have;
    int code=0;

    void insert(string&a){
        int p=0;
        for(int i=0;i<a.size();i++){
            int t=a[i]-'a';
            if(!next[p][t])next[p][t]=++code;
            p=next[p][t];
cout<<p<<" ";
        }
        have.insert(p);
    }
    void pop(string&a){
        int p=0;
        for(int i=0;i<a.size();i++){
            int t=a[i]-'a';
            if(next[p][t]){
                p=next[p][t];
            }else{
                return ;
            }
        }
        have.erase(p);
    }

    bool find(string&a){
        int p=0;
        for(int i=0;i<a.size();i++){
            int t=a[i]-'a';
            if(!next[p][t])return 0;
            p=next[p][t];
        }
        return have.find(p)!=have.end();
    }

    void tree_dfs(int now,string a){
        if(have.find(now)!=have.end())cout<<a<<endl;
        for(int i=0;i<26;i++){
            if(next[now][i]){
                string na=a;
                na.push_back((char)('a'+i));
                tree_dfs(next[now][i],na);
            }
        }
        return ;
    }

    void show(){
        for(int i=0;i<26;i++){
            if(next[0][i]){
                string a;
                a.push_back((char)('a'+i));
                tree_dfs(next[0][i],a);
            }
        }
    }

    void combine(ctree&b){
/*
如果 a 没有这个位置上的结点，新合并的结点就是 b
如果 b 没有这个位置上的结点，新合并的结点就是 a

如果 a,b 都存在，那就把 b 的信息合并到 a 上，
新合并的结点就是 a，然后递归操作处理 a 的左右儿子。
*/

        for(auto t:b.have){
            this->have.insert(t+1+this->code);
            // 合并要是加到当前的新尾部
        }
        for(int i=0;i<=b.code;i++){
            for(int j=0;j<26;j++){
                if(b.next[i][j]){

                }
            }
        }
    }

}treea,treeb;



signed main() {
    string a="aba",b="abab",c="abc",d="efhg";
    treea.insert(a);
    cout<<endl;
    treea.insert(b);
    cout<<endl;
    treea.insert(c);
    cout<<endl;
    treea.show();

    cout<<endl;
    treea.pop(a);
    treea.show();

    treeb.insert(d);

    treea.combine(treeb);
    cout<<endl;
    treea.show();
}