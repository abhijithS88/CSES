#include <bits/stdc++.h>
using namespace std;

int basis[31] = {0};

void add(int x){
    for(int i=30;i>=0;i--){
        if(!(x&(1<<i)))continue;
        if(basis[i]){
            x^=basis[i];
        }
        else{
            basis[i]=x;
            return;
        }
    }
}

int main(){
    int n,k;cin>>n>>k;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        add(x);
    }
    for(int i=0;i<31;i++){
        if(basis[i])cout<<basis[i]<<" ";
    }
    cout<<endl;
    vector<int>v;
    for(int i=0;i<31;i++){
        v.push_back(basis[i]);
    }
    vector<int>val;
    val.push_back(0);
    // for(int i=0;i<)
    return 0;
}