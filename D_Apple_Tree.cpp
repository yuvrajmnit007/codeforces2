#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int,vector<int>>adj;
vector<int>vec;
void dfs(int node,int par){
    if(adj[node].size()==1&&node!=1){
        vec[node]=1;
        return;
    }
    for(auto it:adj[node]){
        if(it==par)continue;
        dfs(it,node);
        vec[node]+=vec[it];
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        adj.clear();
        for(int i=0;i<n-1;i++){
            int u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vec.assign(n+1,0);
        if(n==1) vec[1]=1;
        else dfs(1,0);
        int k;
        cin>>k;
        while(k--){
            int a,b;
            cin>>a>>b;
            cout<<vec[a]*vec[b]<<'\n';
        }
    }
    return 0;
}
