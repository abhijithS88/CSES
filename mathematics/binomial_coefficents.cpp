#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int power(int a , int b){
	if(b==0)return 1;
	int t=power(a,b/2);t=(t*t)%mod;if(b&1)t=(t*a)%mod;
	return t;
}
vector<int>fact,ifact; 
void factorial(int N){
	fact.assign(N+1,1);ifact.assign(N+1,1);
	for(int i=2;i<=N;i++)fact[i]=(fact[i-1]*i)%mod;
	ifact[N]=power(fact[N],mod-2);
	for(int i=N-1;i>=0;i--)ifact[i]=(ifact[i+1]*(i+1))%mod;
}
int ncr(int n , int r){
	if(r>n or n<0 or r<0)return 0;
	return ifact[n-r]*ifact[r]%mod*fact[n]%mod;
}

int32_t main(){
    factorial(1e6);
    int t;cin>>t;
    while(t--){
        int n,r;cin>>n>>r;
        cout<<ncr(n,r)<<endl;
    }
    return 0;
}