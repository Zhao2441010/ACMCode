#include<iostream>
#include<string>
using namespace std;
signed main(){
    int n;
    string str;
    cin>>n;
    cin>>str;
    int e1=-1,z1=-1;
    for(int i=0;i<n;i++){
        if(str[i]=='e'&&e1==-1)e1=i;
        if(str[i]=='z')z1=i;
    }
    if(e1!=-1&&z1!=-1&&e1-z1<0)cout<<"easy";
    else cout<<"hard";
}