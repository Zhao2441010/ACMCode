#include<bits/stdc++.h>
using namespace std;
#define n 10
//修改n实现n以内加减乘除
#define m 2
//2是加减,4实现乘除
const int NUM= n*n+9;
int ans[NUM];
bool usedadd[n+9][n+9];
bool usedjian[n+9][n+9];
signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
   	int t;
    cin>>t;
    while(t>90||t<10){
        cout<<"重新输入,不大于90"<<endl;
        cin>>t;
    }
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<>dist_int(1,n);
    const string path_que="C:/Users/31599/Desktop/question.txt";
    ofstream file_que(path_que);
    if(!file_que){
        return 1;
    }
    for(int i=0;i<t;){
        int a=dist_int(gen);
        int b=dist_int(gen);
        int c=dist_int(gen);
        if(c%m==0){
            if(a+b>n||usedadd[a][b])continue;
            usedadd[a][b]=true;
            i++;
            if(i>20&&i%20==1)file_que<<endl;
            file_que<<i<<":  "<<a<<" "<<'+'<<" "<<b<<" ="<<endl;
        }
        else if(c%m==1){
            if(a<b)swap(a,b);
            if(usedjian[a][b]||a-b==0)continue;
            i++;
            usedjian[a][b]=true;
            if(i>20&&i%20==1)file_que<<endl;
            file_que<<i<<":  "<<a<<" "<<'-'<<" "<<b<<" ="<<endl;
            ans[i]=a-b;
        }else if(c%m==2){
            if(usedjian[a][b]||a*b>n||a==1||b==1)continue;
            i++;
            usedjian[a][b]=true;
            if(i>20&&i%20==1)file_que<<endl;
            file_que<<i<<":  "<<a<<" "<<'x'<<" "<<b<<" ="<<endl;
            ans[i]=a*b;
        }else if(c%m==3){
            if(a<b)swap(a,b);
            if(usedjian[a][b]||a%b!=0||a==b||b==1)continue;
            i++;
            usedjian[a][b]=true;
            if(i>20&&i%20==1)file_que<<endl;
            file_que<<i<<":  "<<a<<" "<<'/'<<" "<<b<<" ="<<endl;
            ans[i]=a/b;
        }
    }
    file_que.close();
	const string path="C:/Users/31599/Desktop/answer.txt";
    ofstream file(path);
    if(!file){
        return 1;
    }
    for(int i=1;i<=t;i++){
        file<<i<<": "<<ans[i]<<endl;
    }    
    file.close();
    cout<<"ok"<<endl;
}