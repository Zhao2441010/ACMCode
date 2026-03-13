#include<iostream>
using namespace std;
int n;
int a[10];
int c[10];
bool used[10];
void solve(int top){
    while(top>0){
        a[top]++;
        while(a[top]<=n&&used[a[top]]){
            a[top]++;
        }
        if(a[top]<=n){
            c[top]=a[top];
            if(top==n){
                for(int i=1;i<=n;i++){
                    cout<<a[i]<<" ";
                }cout<<endl;
            }else{
                used[a[top]]=true;
                top++;
            }
        }
        else{
            used[c[top]]=false;
            a[top]=0;
            top--;
            used[a[top]]=false;
        }
    }
}
signed main(){
    cin>>n;
    solve(1);
}