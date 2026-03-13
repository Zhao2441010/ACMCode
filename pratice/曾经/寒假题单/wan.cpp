#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
const int NUM= +9;

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    char s[100];
    int a,b;
    char c;
    cin>>s;
    sscanf(s,"%d%c%d",&a,&c,&b);
    switch((int)c){
        case '+':
            cout<<a<<c<<b<<'='<<a+b;
            break;
        case '-':
            cout<<a<<c<<b<<'='<<a-b;
            break;
        default:
            break;
    }
}