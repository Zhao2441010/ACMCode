#include<bits/stdc++.h>
using namespace std;
const bool AC=true;
typedef long long ll;
#define int long long
#define endl "\n"
#define T long long tcishu;cin>>tcishu;while(tcishu--)solve();
#define till(x) for(int i=1;i<=x;i++)
#define tjll(x) for(int j=1;j<=x;j++)
#define tkll(x) for(int k=1;k<=x;k++)
#define utill(x) for(int i=0;i<x;i++)
#define utjll(x) for(int j=0;j<x;j++)
#define utkll(x) for(int k=0;k<x;k++)
const int N= +9;
//https://ac.nowcoder.com/acm/problem/16438

int days[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};

bool check(int x){
    string s=to_string(x);
    for(int l=0,r=s.size()-1;l<r;l++,r--){
        if(s[l]!=s[r])return 0;
    }
    return 1;
}

int getyear(int x){
    return x/10000;
}
int getmonth(int x){
    return (x/100)%100;
}
int getday(int x){
    return x%100;
}

int rev(int x){
    int ans=0;
    while(x>0){
        ans=ans*10+x%10;
        x/=10;
    }
    return ans;
}

signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int a,b;
    cin>>a>>b;

    // cout<<getyear(a)<<" "<<getmonth(a)<<" "<<getday(a)<<endl;
    // cout<<getyear(b)<<" "<<getmonth(b)<<" "<<getday(b)<<endl;


    int ans=0;

    for(int i=a;i<=b;){
        int year=getyear(i);
        int month=getmonth(i);
        int day=getday(i);
        int endday=days[month];
        if((year%4==0&&year%100!=0)||year%400==0){
            if(month==2)endday++;
        }

        if(check(i)){
            // cout<<i<<endl;
            ans++;
        }

        if(day<endday)i++;
        else{
            if(month!=12){
                i=year*10000+(month+1)*100+01;
            }else{
                i=(year+1)*10000+01*100+01;
            }
        }


    }

    cout<<ans<<endl;

	return 0;


}
