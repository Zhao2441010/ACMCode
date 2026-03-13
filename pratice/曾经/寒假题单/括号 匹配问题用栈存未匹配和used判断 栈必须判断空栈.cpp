#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)
string s,ans;
//思路,用栈储存未配对的字符,和下标,配对成功从栈内删除
//没配成的用used放false,成功放true
//false组成完整,true不管
stack<char>pan;
stack<int>pos;
bool used[109];

signed main(){
ios::sync_with_stdio(false);
    cin>>s;
    for(int i=0;i<s.size();i++){
        if(s[i]=='['||s[i]=='('){
            pan.push(s[i]);
            pos.push(i);
        }
        else if(!pan.empty()){
            if((s[i]==']'&&pan.top()=='[')||(s[i]==')'&&pan.top()=='(')){
                pan.pop();
                used[i]=true;
                used[pos.top()]=true;
                pos.pop();
            }
        }
    }
    for(int i=0;i<s.size();i++){
        if(used[i]){
            ans.push_back(s[i]);
        }else{
            if(s[i]=='('||s[i]==')'){
                ans.push_back('(');
                ans.push_back(')');
            }if(s[i]=='['||s[i]==']'){
                ans.push_back('[');
                ans.push_back(']');
            }
        }
    }
    cout<<ans;
}