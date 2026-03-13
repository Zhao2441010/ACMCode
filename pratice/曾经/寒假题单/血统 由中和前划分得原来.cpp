#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vcx " "
const int N= 20+9;
#define T int tcishu;cin>>tcishu;while(tcishu--)solve();
string qian,zhong,hou;
char shu[29][3];
char ko;
//a[i][0]表示i节点自己,1表示左,2表示右
unordered_map<char,int>qi;
unordered_map<char,int>zi;
unordered_map<char,int>hi;
void makexz(string&now,char belong){
    //自己和当前根节点
    shu[belong-'A'][0]=belong;
    string l,r;
    int cnt=-1;
    for(int i=0;i<now.size();i++){
        if(now[i]==belong){
            cnt=1;
            continue;
            //continue避免belong在进入分割出错
        }
        if(cnt==-1)l.push_back(now[i]);
        else r.push_back(now[i]);

    }
    if(l.size()){
        //l存在元素,一定是紧挨着的
        shu[belong-'A'][1]=qian[qi[belong]+1];
        makexz(l,qian[qi[belong]+1]);
        //递归去搜下一段
    }
    if(r.size()){
        //r存在元素,找出现次数最近的
        int mn=1e9;
        for(auto t:r){
            mn=min(mn,qi[t]);
        }
        shu[belong-'A'][2]=qian[mn];
        makexz(r,qian[mn]);
    }
}
//void makezh(string&now,char belong){
    //和xz基本一致
    //改为从后序找根节点
    //左侧有是找下标最大
    //右侧有直接序列-1
//}
void makexh(string&now,char belong){
    //now是后
    shu[belong-'A'][0]=belong;
    if(qi[belong]<qian.size()-1){
        shu[belong-'A'][1]=qian[qi[belong]+1];
        shu[qian[qi[belong]+1]-'A'][0]=shu[belong-'A'][1];
    }
    string l,r;
    int cnt=-1;
    for(int i=0;i<now.size();i++){
        if(now[i]==shu[belong-'A'][1]){
            cnt=1;
            continue;
        }
        if(now[i]==belong)break;
        if(cnt==-1)l.push_back(now[i]);
        else r.push_back(now[i]);

    }
    if(l.size()){
        makexh(l,shu[belong-'A'][1]);
    }
    if(r.size()){
        shu[belong-'A'][2]=r[r.size()-1];
        shu[r[r.size()-1]-'A'][0]=r[r.size()-1];
        r.pop_back();
        if(r.size())makexh(r,shu[belong-'A'][2]);
    }
}  
void dfs_q(int t){
    cout<<shu[t][0]<<vcx;
    if(shu[t][1]!=ko)dfs_q(shu[t][1]-'A');
    if(shu[t][2]!=ko)dfs_q(shu[t][2]-'A');
}
void dfs_z(int t){
    if(shu[t][1]!=ko)dfs_z(shu[t][1]-'A');
    cout<<shu[t][0]<<vcx;
    if(shu[t][2]!=ko)dfs_z(shu[t][2]-'A');
}
void dfs_h(int t){
    if(shu[t][1]!=ko)dfs_h(shu[t][1]-'A');
    if(shu[t][2]!=ko)dfs_h(shu[t][2]-'A');
    cout<<shu[t][0];
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>zhong>>qian;
    int n=zhong.size();
    for(int i=0;i<n;i++){
        qi[qian[i]]=i;
        zi[zhong[i]]=i;
    }
/*    makexz(zhong,qian[0]);
    int t=qian[0]-'A';
    dfs_h(t);
    cout<<endl;*/
/*    cin>>qian>>hou;
    int n=qian.size();
    for(int i=0;i<n;i++){
        qi[qian[i]]=i;
        hi[hou[i]]=i;
    }
    makexh(hou,qian[0]);*/
/*    for(int i=0;i<26;i++){
        for(int j=0;j<3;j++){
            cout<<shu[i][j]<<vcx;
        }cout<<endl;
    }
*/

}
