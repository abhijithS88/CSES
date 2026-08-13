#include <bits/stdc++.h>
using namespace std;
#define int long long  
#define superSLOW ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

const int N = 2e5+1, Log = 20;
int timer=-1;
int st[N],en[N];
vector<vector<int>>g;

class segtree{
	public:
	int k=1;
	vector<int>tree;
	segtree(int n, int *a, int *st, int *en){
		while(k<n)k*=2;
		tree.assign(2*k,0);
		for(int i=1;i<=n/2;i++){
			update(st[i],a[i]);
			update(en[i],-a[i]);
		}
	}
	void update(int i, int val){
		tree[k+i]=val;
		for(int j=(k+i)/2;j>=1;j/=2){
			tree[j]=tree[2*j]+tree[2*j+1];
		}
	}
	int find(int node, int ml, int mr, int ql, int qr){
		if(ql>mr or ml>qr){
			return 0;
		}
		if(ql<=ml and mr<=qr){
			return tree[node];
		}
		int mid = (ml+mr)/2;
		return find(2*node,ml,mid,ql,qr)+find(2*node+1,mid+1,mr,ql,qr);
	}
	int query(int l, int r){
		return find(1,0,k-1,l,r);
	}
};

void dfs(int u, int par){
	st[u]=++timer;
	for(int v:g[u]){
		if(v==par)continue;
		dfs(v,u);
	}
	en[u]=++timer;
}

int32_t main() {
	superSLOW;
	int n,q;cin>>n>>q;
	int a[n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	g.resize(n+1);
	for(int i=0;i<n-1;i++){
		int x,y;cin>>x>>y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1,0);
	segtree s(2*n,a,st,en);
	while(q--){
		int type;cin>>type;
		if(type==1){
			int x,val;cin>>x>>val;
			s.update(st[x],val);
			s.update(en[x],-val);
		}
		else{
			int x;cin>>x;
			cout<<s.query(st[1],st[x])<<endl;
		}
	}
	return 0;
}