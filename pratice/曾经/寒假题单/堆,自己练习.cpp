#include<bits/stdc++.h>
using namespace std;
signed main(){
/*    priority_queue<int>q;
    for(int i=0;i<10;i++){
        q.push(i);
        cout<<q.top()<<endl;
    }
    cout<<"empty:"<<(int)q.empty()<<endl;
    while(!q.empty()){
        cout<<q.top()<<" "<<endl;
        q.pop();
    }
*///大根堆,top是大
    priority_queue<int,vector<int>,greater<int>>q;
    q.push(70);
    q.push(30);
    q.push(1);
    cout<<q.top()<<endl;
    q.pop();
    cout<<q.top();
}