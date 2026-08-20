#include <bits/stdc++.h>
using namespace std;
#define int long long

bool prime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0)return false;
    }
    return true;
}

int32_t main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        while(1){
            if(prime(n)){
                cout<<n<<endl;
                break;
            }
            else n++;
        }
    }
    return 0;
}