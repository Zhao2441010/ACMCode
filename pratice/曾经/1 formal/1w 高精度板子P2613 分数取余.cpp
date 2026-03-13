#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N= +9;
#define T int tcishu=1;cin>>tcishu;while(tcishu--)solve();

class gjd{
public:
    vector<int>data;

    gjd(vector<int>a){
        data=a;
    }
    gjd(){}

    gjd operator=(gjd&b){
        data=b.data;
    }

};
istream&operator>>(istream&is,gjd&a){
    string s;
    is>>s;
    auto convert = [](string s) {
            vector<int> num;
            bool negative = false;
            if (s[0] == '-') {
                negative = true;
                s = s.substr(1);
            }
            for (int i = s.size()-1; i >= 0; i--) {
                num.push_back(s[i] - '0');
            }
            if (negative) num.push_back('-' - '0');
            return num;
        };
    a.data=convert(s);
    return is;
}
ostream&operator<<(ostream&os,gjd&b){
    for (int i = b.data.size()-1; i >= 0; i--) {
            if (b.data[i] == '-' - '0')os << '-';
            else os << b.data[i];
        }
    return os;
}



signed main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	gjd a,b;
    cin>>a>>b;
    gjd c=a+b;
    cout<<c;
	
}

