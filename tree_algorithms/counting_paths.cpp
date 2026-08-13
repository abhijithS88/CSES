#include <bits/stdc++.h>
using namespace std;
#define int long long  
#define superSLOW ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

const int N = 2e5+1, Log = 20;
int depth[N],val[N];
vector<vector<int>>g;
vector<vector<int>>up;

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

void dfs1(int u, int par){
	for(int v:g[u]){
		if(v==par)continue;
		dfs1(v,u);
		val[u]+=val[v];
	}
}

int32_t main() {
	superSLOW;
	int n,m;cin>>n>>m;
	g.resize(n+1);
	up.resize(n+1,vector<int>(Log,0));
	for(int i=0;i<n-1;i++){
		int x,y;cin>>x>>y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1,0);
	while(m--){
		int x,y;cin>>x>>y;
		int lca = Lca(x,y);
		val[lca]--;
		val[x]++;
		val[y]++;
		val[up[lca][0]]--;
	}
	dfs1(1,0);
	for(int i=1;i<=n;i++){
		cout<<val[i]<<" ";
	}
	return 0;
}