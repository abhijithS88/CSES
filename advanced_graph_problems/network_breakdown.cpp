#include <bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define ff first
#define ss second

const int N = 1e5+1;
int par[N],sz[N];

int find(int x){
    if(par[x]!=x)return par[x] = find(par[x]);
    return x;
}

bool merge(int a, int b){
    a = find(a);
    b = find(b);
    if(a==b)return false;
    if(sz[a]<sz[b])swap(a,b);
    par[b]=a;
    sz[a]+=sz[b];
    return true;
}

int main(){
    int n,m,q;cin>>n>>m>>q;
    for(int i=1;i<=n;i++){
    	par[i]=i;
    	sz[i]=1;
    }
    set<pii>s;
    for(int i=0;i<m;i++){
        int x,y;cin>>x>>y;
        s.insert({x,y});
    }
    vector<pii>v;
    while(q--){
        int x,y;cin>>x>>y;
        v.push_back({x,y});
        if(s.find({x,y})!=s.end()){
        	s.erase({x,y});
        }
        else s.erase({y,x});
    }
    reverse(v.begin(),v.end());
    int cnt = n;
    for(pii p:s){
        if(merge(p.ff,p.ss))cnt--;
    }
    vector<int>ans;
    for(pii p:v){
    	ans.push_back(cnt);
        if(merge(p.ff,p.ss))cnt--;
    }
    for(int i=(int)ans.size()-1;i>=0;i--){
        cout<<ans[i]<<" ";
    }
    return 0;
}