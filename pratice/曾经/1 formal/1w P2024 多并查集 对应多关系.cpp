#include <bits/stdc++.h> //万能头 
using namespace std;
int fa[300001];
//并查集 
int find(int x)//查找 
{
	if(x != fa[x])
	{
		fa[x] = find(fa[x]);
	}
	return fa[x];
}
int unity(int x, int y)//合并 
{
	int r1 = find(fa[x]);
	int r2 = find(fa[y]);
	fa[r1] = r2;
}
int main()
{
	int i, n, k, x, y, z;
	int ans = 0;
	scanf("%d %d", &n, &k);//输入 
	for(i = 1; i <= 3 * n; i++)//初始化 
	{
		fa[i] = i; 
	}
	// x是同类，x + n是猎物， x + 2 * n是天敌 
	for(i = 1; i <= k; i++)
	{
		scanf("%d %d %d", &z, &x, &y);
		if(x > n || y > n)//x和y不能大于n 
		{
			ans++;//假话++ 
		}
		else
		{
			if(z == 1)//x和y是同类 
			{
				if(find(x + n) == find(y) || find(x + 2 * n) == find(y))//如果是同类，x不能是y的猎物或天敌 
				{
					ans++;//假话++ 
				}
				else
				{
					unity(x, y);//x的同类是y的同类 
					unity(x + n, y + n);//x的猎物是y的猎物
					unity(x + 2 * n, y + 2 * n);//x的天敌是y的天敌 
				}
			}
			else//y是x的猎物 
			{
				if(x == y || find(x) == find(y) || find(x + 2 * n) == find(y))//如果y是x的猎物，x不能是y的猎物，x不能和y是同类，y不能是x的天敌 
				{
					ans++;//假话++ 
				}
				else
				{
					unity(x, y + 2 * n);//x的同类是y的天敌 
					unity(x + n, y);//x的猎物是y的同类
					unity(x + 2 * n, y + n);//x的天敌是y的猎物
				}
			}
		}
	}
	printf("%d", ans);//输出 
	return 0;
}