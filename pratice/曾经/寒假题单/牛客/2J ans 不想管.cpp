#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define NUM (int)1e5+9
struct users
{
    string id;
    int p;
};

int check(int h,int m,int s)
{
    if ((h>=7&&h<9)||(h>=18&&h<20)||(h==9&&m==0&&s==0)||(h==20&&m==0&&s==0))
        return 1;
    if ((h>=11&&h<13)||(h==13&&m==0&&s==0))
        return 2;
    if ((h>=22&&h<24)||(h>=0&&h<1)||(h==1&&m==0&&s==0))
        return 3;
    return 0;
}
bool cmp(users& a, users& b)
{
    if (a.p != b.p)
        return a.p < b.p;
    else
        return a.id < b.id;
}
int ans[4];
signed main(){
ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);

    int n,h,m;
    cin >>n>>h>>m;
    users user[NUM];
    int cnt=0;
    for (int i=0;i<n;i++)
    {
        string id,date,time;
        cin>>id>>date>>time;
        int year,month,day;
        sscanf(date.c_str(),"%d-%d-%d",&year,&month,&day);
        if((year!=h)||(month!=m))
        {
            continue;
        }
        else
        {
            int hour,minute,second;
            sscanf(time.c_str(),"%d:%d:%d",&hour,&minute,&second);
            if (check(hour,minute,second)==0)
            {
                continue;
            }
            else
            {
                user[cnt].id=id;
                user[cnt].p=check(hour,minute,second);
                cnt++;
            }
        }
    }

    sort(user,user+cnt,cmp);
    string pid = user[0].id;
    int pp = user[0].p;
    ans[user[0].p]++;
    for (int i = 1;i<cnt;i++)
    {
        if ((user[i].id==pid)&&(user[i].p==pp))
            continue;
        else
        {
            ans[user[i].p]++;
            pid=user[i].id;
            pp=user[i].p;
        }
            
    }

    for(int i=1;i<=3;i++)
    {
        cout<<ans[i]<< " ";
    }

    return 0;
}