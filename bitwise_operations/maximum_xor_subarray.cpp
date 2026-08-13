#include <bits/stdc++.h>
using namespace std;

struct node{
    node* next[2];
};

node* root = new node();

void add(int x){
    node* curr = root;
    for(int i=30;i>=0;i--){
        int bit = 0;
        if(x&(1<<i))bit=1;
        if(curr->next[bit] == NULL){
            curr->next[bit] = new node();
        }
        curr = curr->next[bit];
    }
}

int find(int x){
    int ans = 0;
    node* curr = root;
    for(int i=30;i>=0;i--){
        int bit = 0;
        if(x&(1<<i))bit=1;
        if(curr->next[1-bit] != NULL){
            ans += (1<<i);
            curr = curr->next[1-bit];
        }
        else{
            curr = curr->next[bit];
        }
    }
    return ans;
}

int main(){
    int n;cin>>n;
    int pre[n+1]={0};
    int ans = 0;
    add(0);
    for(int i=0;i<n;i++){
        int x;cin>>x;
        pre[i+1]=pre[i];
        pre[i+1]^=x;
        ans=max(ans,find(pre[i+1]));
        add(pre[i+1]);
    }
    cout<<ans<<endl;
    return 0;
}
