#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    while(v.size()>1){
        n = v.size();
        int pre[n+1] = {0};
        for(int i=0;i<n;i++){
            pre[i+1] = pre[i]^v[i]; 
        }
        int pow_2 = 1<<(63-__builtin_clzll(n));
        vector<int>v1;
        for(int i=0;i<n;i++){
            if(i+pow_2<=n){
                v1.push_back(pre[i+pow_2]^pre[i]);
            }
        }
        v=v1;
    }
    cout<<v[0];
    return 0;
}