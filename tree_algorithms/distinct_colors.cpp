#include <bits/stdc++.h>
using namespace std;
#define int long long  
#define superSLOW ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

const int N = 2e5+1;
int c[N],ans[N];
vector<vector<int>>g;

set<int> dfs(int u, int par){
	set<int>s;
	s.insert(c[u]);
	for(int v:g[u]){
		if(v==par)continue;
		set<int> s1 = dfs(v,u);
		if(s.size()<s1.size())swap(s,s1);
		for(int i:s1){
			s.insert(i);
		}
	}
	ans[u]=s.size();
	return s;
}

int32_t main() {
	int n;cin>>n;
	for(int i=1;i<=n;i++){
		cin>>c[i];
	}
	g.resize(n+1);
	for(int i=0;i<n-1;i++){
		int x,y;cin>>x>>y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1,-1);
	for(int i=1;i<=n;i++){
		cout<<ans[i]<<" ";
	}
	return 0;
}
