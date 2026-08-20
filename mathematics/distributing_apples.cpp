#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int power(int a, int b){
	if(b==0)return 1;
	int temp = power(a,b/2);
	temp = (temp*temp)%mod;
	if(b&1){
		temp = (temp*a)%mod;
	}
	return temp;
}

int ncr(int n, int r){
	int ans = 1;
	for(int i=1;i<=r;i++){
		ans = ans*(n-r+i)%mod*power(i,mod-2)%mod;
	}
	return ans;
}

int32_t main(){
    int n,m;cin>>n>>m;
	cout<<ncr(n+m-1,n-1);
    return 0;
}