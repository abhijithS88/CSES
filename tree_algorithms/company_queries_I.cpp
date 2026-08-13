#include <bits/stdc++.h>
using namespace std;
#define int long long  
#define superSLOW ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

const int N = 2e5+1, Log = 20;
int up[N][Log+1];

int32_t main() {
	superSLOW;
	int n,m;cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>up[i][0];
	}
	for(int i=1;i<=n;i++){
		for(int b=1;b<=Log;b++){
			up[i][b] = up[up[i][b-1]][b-1];
		}
	}
	while(m--){
		int x,k;cin>>x>>k;
		for(int i=Log;i>=0;i--){
			if(k&(1<<i)){
				x=up[x][i];
			}
		}
		if(x==0)x=-1;
		cout<<x<<'\n';
	}
	return 0;
}