#include <bits/stdc++.h>
using namespace std;
#define int long long  
#define superSLOW ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

const int N = 2e5+1, Log = 20;
int depth[N];
vector<vector<int>>g;
int up[N][Log+1];

int Lca(int a, int b){
	int diff = depth[a]-depth[b];
	if(diff<0){
		diff=-diff;
		swap(a,b);
	}
	for(int i=Log;i>=0;i--){
		if(diff&(1<<i)){
			a=up[a][i];
		}
	}
	if(a==b)return a;
	for(int i=Log;i>=0;i--){
		if(up[a][i]!=up[b][i]){
			a=up[a][i];
			b=up[b][i];
		}
	}
	return up[a][0];
}

void dfs(int u, int par){
	up[u][0]=par;
	for(int b=1;b<Log;b++){
		up[u][b] = up[up[u][b-1]][b-1];
	}
	for(int v:g[u]){
		if(v==par)continue;
		depth[v]=depth[u]+1;
		dfs(v,u);
	}
}

int32_t main() {
	superSLOW;
	int n,m;cin>>n>>m;
	g.resize(n+1);
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		g[x].push_back(i);
		g[i].push_back(x);
	}
	dfs(1,0);
	while(m--){
		int x,y;cin>>x>>y;
		cout<<Lca(x,y)<<'\n';
	}
	return 0;
}