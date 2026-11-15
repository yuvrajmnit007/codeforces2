#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,m;
        cin>>n>>m;
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<-1+n;i++){
            int u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<pair<int,int>>vec(n+1,{-1e18,-1e18});
        queue<int>q;
        vec[1].first=0;
        q.push(1);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int it:adj[node]){
                if(vec[it].first==-1e18){
                    vec[it].first=vec[node].first+1;
                    q.push(it);
                }
            }
        }
        vec[n].second=0;
        q.push(n);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int it:adj[node]){
                if(vec[it].second==-1e18){
                    vec[it].second=vec[node].second+1;
                    q.push(it);
                }
            }
        }
        int ans=vec[1].second;
        for(int i=0;i<m;i++){
            int a;
            cin>>a;
            if(vec[a].second==vec[1].second+vec[a].first)continue;
            ans=max(ans,vec[a].second+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}