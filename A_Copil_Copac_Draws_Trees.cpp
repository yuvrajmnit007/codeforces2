//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int,vector<pair<int,int>>> adj;
int ans;
void dfs(int node,int par,int prev,int cnt){
    ans=max(ans,cnt);
    for(auto it:adj[node]){
        int child=it.first;
        int idx=it.second;
        if(child==par)continue;
        if(idx<prev){
            dfs(child,node,idx,cnt+1);
        }else{
            dfs(child,node,idx,cnt);
        }
    }
}
void solve(){
    int n;
    cin>>n;
    adj.clear();
    for(int i=1;i<n;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back({b,i});
        adj[b].push_back({a,i});
    }
    ans=1;
    dfs(1,-1,0,1);
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
