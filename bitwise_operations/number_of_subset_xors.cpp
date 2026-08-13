#include <bits/stdc++.h>
using namespace std;

int sz = 0;
int basis[31] = {0};

void add(int x){
    for(int i=0;i<31;i++){
        if(x&(1<<i)){
            if(basis[i]){
                x^=basis[i];
            }
            else{
                basis[i]=x;
                sz++;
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
    cout<<(1<<sz)<<endl;
    return 0;
}