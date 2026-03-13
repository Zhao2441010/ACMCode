//正确恢复所有可以重新使用的数
//回溯其他到初始情况
#include<iostream>
using namespace std;
int n;
int a[11]={0};
//a用来存储当前结果与cout
int c[11]={0};
//c用来正确回溯上一次选的
bool b[11]={false};
//b用来记录是否使用
void print(){
    for(int i=1;i<=n;i++){
        printf("%5d",a[i]);
    }
    cout<<endl;
}
void solve(int top){
    while(top>0){
        a[top]++;
        while(a[top]<=n&&b[a[top]])
        {a[top]++;}
        if(a[top]<=n){
            c[top]=a[top];
        //记录当前a[top]的值,
        //后面回溯时a[top]=n+1
        //所以需要c[top]记录用于正确回溯
            if(top==n){
                print();
            }else{
                b[a[top]]=true;
                top++;
            }
        }else{
            b[c[top]]=false;
            //这个原来的可以再用
            a[top]=0;
            //恢复到初始情况
            top--;
            b[a[top]]=false;
            //上一个可以再用
        }
    }
}
signed main(){
    cin>>n;
    solve(1);
}