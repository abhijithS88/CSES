#include <bits/stdc++.h>
using namespace std;

int32_t main(){
	int n,a,b;cin>>n>>a>>b;
	vector<double>dp(1,1);
	for(int i=1;i<=n;i++){
		vector<double>dp1(i*6+1,0);
		for(int j=(i-1);j<=(i-1)*6;j++){
			for(int k=1;k<=6;k++){
				dp1[j+k]+=dp[j]/6;
			}
		}
		dp=dp1;
	}
	double ans = 0;
	for(int i=a;i<=b;i++)ans+=dp[i];
	cout<<fixed<<setprecision(6)<<ans;
    return 0;
}