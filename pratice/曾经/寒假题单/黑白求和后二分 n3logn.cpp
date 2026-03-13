#include<bits/stdc++.h>
using namespace std;
int n,m,w,a[101][101],l,r,d,s=INT_MAX;
char b;
/*
起点是i,j外层循环
对i后到n每个行(k)去进行二分每列
			j          m
	
	i      |t / /  |
		   |  \	\  |
		   |k	mid|	
*/

signed main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m>>w;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>b;
			a[i][j]=a[i-1][j]+a[i][j-1]-a[i-1][j-1]+b-'0';
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
	//i行j列对后面去二分
			for(int k=i;k<=n;k++){
				l=j;
				r=m;
				while(l<r){
					d=(l+r)/2;
					if(a[k][d]-a[k][j-1]-a[i-1][d]+a[i-1][j-1]>=w){
						r=d;
					}
					else{
						l=d+1;
					}
				}
				if(a[k][l]-a[k][j-1]-a[i-1][l]+a[i-1][j-1]>=w){
					s=min(s,(l-j+1)*(k-i+1));
				}
			}
/*
起点是i,j外层循环
对i后到n每个行(k)去进行二分每列
			j          m
	
	i      |t / /  |
		   |  \	\  |
		   |k	mid|	
*/

		}
	}
	if(s==INT_MAX){
		cout<<'0';
	}
	else{
		cout<<s;
	}
	return 0;
}