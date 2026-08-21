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

vector<int>fact;
void factorial(int N){
	fact.assign(N+1,1);
	for(int i=2;i<=N;i++){
		fact[i] = (fact[i-1]*i)%mod;
	}
}

int32_t main(){
	string s;cin>>s;
	int n = s.length();
	int cnt[26]={0};
	for(int i=0;i<n;i++){
		cnt[s[i]-'a']++;
	}
    factorial(n);
	int ans = fact[n];
	for(int i=0;i<26;i++){
		ans = (ans*power(fact[cnt[i]],mod-2))%mod;
	}
	cout<<ans;
    return 0;
}