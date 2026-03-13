#include <bits/stdc++.h> 
using namespace std; 
const int maxn = 3e5 + 7; 
int hd[maxn], nxt[maxn << 1], to[maxn << 1], cnt; 
void add(int u, int v) {
	nxt[++cnt] = hd[u]; 
	hd[u] = cnt; 
	to[cnt] = v; 
	return ; 
}
int siz[maxn], hson[maxn], fa[maxn], dep[maxn];

void dfs(int u, int f, int dp) {
	siz[u] = 1; 
	fa[u] = f; 
	dep[u] = dp; 
	for(int i = hd[u]; i; i = nxt[i]){
		int v = to[i]; 
		if(v == f) continue; 
		dfs(v, u, dp + 1);
		siz[u] += siz[v];  
		if(siz[v] > siz[hson[u]]) hson[u] = v;  
	}
	return ; 
}
int dfn[maxn], rnk[maxn], top[maxn], tot; 
void dfs(int u, int tp) {
	top[u] = tp; 
	dfn[++tot] = u; 
	rnk[u] = tot; 
//	cout << u << '\n'; 
	if(hson[u]) dfs(hson[u], tp); 
	for(int i = hd[u]; i; i = nxt[i]) {
		int v = to[i]; 
		if(v == fa[u] || v ==  hson[u]) continue; 
		dfs(v, v); 
	}
	return ; 
}
int n; 
int faz[maxn][23]; 
void in() {
	cin  >> n; 
	for(int i = 1, u, v; i < n; ++i) {
		cin >> u >> v; 
		add(u, v); 
		add(v, u); 
	}
	dfs(1, 0, 1); 
//	cout <<  1 << endl; 
	dfs(1, 1); 
	for(int i = 1; i <=n; ++i)faz[i][0]=fa[i]; 
	for(int i = 1; i <= 20; ++i) {
		for(int j = 1; j <=n; ++j) {
			faz[j][i] = faz[faz[j][i - 1]][i - 1]; 
		}
	}
	return ; 
}

int main() {
	ios_base :: sync_with_stdio(false); 
	cin.tie(NULL); 
	in(); 
	int q; 
	cin >>q; 
	while(q--) {
		int u, v; 
		cin  >> u >> v; 
		if(fa[v] == u) {
			cout << siz[v] <<  '\n'; 
		} else if(rnk[u] + siz[u] - 1 >= rnk[v] && rnk[v] >= rnk[u]) {
			for(int i = 20; i >= 0; --i) {
				if(dep[faz[v][i]] > dep[u]) v = faz[v][i];
			}
			cout << siz[v] << '\n'; 
		} 
		else {
//			cout << size[u] << '\n'; 
			cout << n - siz[u] << '\n'; 
		}
	}
	return 0; 
}
