#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int,vector<int>> adj;
vector<int> vis;
int dfs(int node,int par,int &maxi){
    vis[node]=1;
    int ans=1;
    for(auto &x:adj[node]){
        if(x!=par){
            ans+=dfs(x,node,maxi);
        }
    }
    if(ans%2==0){
        maxi++;
        ans=0;
    }
    return ans;
}
void solve(){
    int n;
    cin>>n;
    adj.clear();
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    if(n%2){
        cout<<-1<<endl;
        return;
    }
    vis.clear();
    vis.resize(n+1,0);
    int ans=0;
    dfs(1,-1,ans);
    cout<<ans-1<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}