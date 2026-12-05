#include <bits/stdc++.h>
using namespace std;

#define pb emplace_back
const int N = 5e5+5;

int n,m;
int dfn[N],low[N],s[N],top,idx,cnt,tmp;
vector<int>dcc[N];
vector<pair<int,int> > e[N];

void dfs(int x,int lst){ // lst表示来边的编号 
	dfn[x] = low[x] = ++idx;
	s[++top] = x;
	for(auto [y,id] : e[x]) { // id 是 这条边对应的编号 
		if(lst == id) continue; // 注意重边 
		if(!dfn[y]) {
			dfs(y,id);
			low[x] = min(low[x], low[y]);
			if(low[y] >= dfn[x]) {
				// 一直退栈到y （包含y）
				cnt++; // 点双总数 
				do {
					tmp = s[top--];
					dcc[cnt].pb(tmp);
				} while (tmp != y);
				dcc[cnt].pb(x);
			}
		} else {
			low[x] = min(low[x], dfn[y]);
		}
	}
	if(!lst && e[x].size() == 0) {
		cnt++;
		dcc[cnt].pb(x);
		top--;
	}
}

int main(){
	cin >> n >> m;
	for(int i=1;i<=m;i++) {
		int u,v;
		cin >> u >> v;
		if(u == v) continue;
		e[u].pb(v,i);
		e[v].pb(u,i);
	}
	for(int i=1;i<=n;i++) if(!dfn[i]) dfs(i,0);
	cout << cnt << endl;
	for(int i=1;i<=cnt;i++){
		cout << dcc[i].size() << ' ';
		for(auto x:dcc[i]) cout << x << ' ';
		cout << endl;
	}
	return 0;
}
