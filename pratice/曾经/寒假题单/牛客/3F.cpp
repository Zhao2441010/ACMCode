#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
//const int NUM=	;

bool check(int n,int a,int b,int c){
    for(int pos1=0;pos1<=n;pos1++){
        for(int pos3=0;pos3<=n-pos1;pos3++){
            for(int pos5=0;pos5<=n-pos1-pos3;pos5++){
                int pos2=a-pos1-pos3;
                int pos4=b-pos3-pos5;
                int pos6=c-pos5-pos1;
                if((pos2>=0&&pos4>=0&&pos6>=0)&&pos1+pos2+pos3+pos4+pos5+pos6==n){
                    return true;
                }
            }
        }
    }
    return false;
}

signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        int n,a,b,c;
        cin>>n>>a>>b>>c;
        if(check(n,a,b,c)){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }
    
}

