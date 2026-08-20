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
    if(n<r or n<0 or r<0)return 0;
	int ans = 1;
	for(int i=1;i<=r;i++){
		ans = ans*(n-r+i)%mod*power(i,mod-2)%mod;
	}
	return ans;
}
 
int32_t main(){
    int n;cin>>n;
    string s;cin>>s;
    int x = 0, y = 0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(')x++;
        else y++;
        if(y>x){
            cout<<0;
            return 0;
        }
    }
    if(n%2){
        cout<<0;
    }
    else{
        cout<<(ncr(n-x-y,n/2-x)-ncr(n-x-y,n/2-x-1)+mod)%mod;
    }
    return 0;
}