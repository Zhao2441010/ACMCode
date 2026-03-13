#include<bits/stdc++.h>
using namespace std;
signed main(){
    //没啥好说的
    queue<int>q;
    for(int i=1;i<9;i++){
        q.push(i);
    }
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}