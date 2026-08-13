// xor-basis => https://codeforces.com/blog/entry/68953

#include <bits/stdc++.h>
using namespace std;

int basis[31];

void add(int x){
    for(int i=30;i>=0;i--){
        if(x&(1<<i)){
            if(basis[i]){
                x^=basis[i];
            }
            else{
                basis[i]=x;
                return;
            }
        }
    }
}

int main(){
    int n;cin>>n;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        add(x);
    }
    int ans = 0;
    for(int i=30;i>=0;i--){
        if((ans^basis[i])>ans){
            ans^=basis[i];
        }
    }
    cout<<ans<<'\n';
    return 0;
}