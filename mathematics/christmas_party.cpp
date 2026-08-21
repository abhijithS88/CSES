#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int32_t main(){
    int n;cin>>n;
	vector<int>d(n+1,0);
	d[2]=1;
	for(int i=3;i<=n;i++){
		d[i] = (i-1)*(d[i-1]+d[i-2])%mod;
	}
	cout<<d[n];
    return 0;
}