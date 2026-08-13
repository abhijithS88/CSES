#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    int n;cin>>n;
    int ans = 0;
    for(int i=60;i>=0;i--){
        int x = (1ll<<(i+1));
        ans+=((n+1)/x)*(x/2);
        int val = (n+1)%x - x/2;
        ans+=max(0ll,val);
    }
    cout<<ans<<'\n';
    return 0;
}