//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
int MOD=1e9+7;
unordered_map<int,vector<int>>adj;
vector<int>vis;
int sz;
int power(int base,int exp){
    int ans=1;
    while(exp){
        if(exp%2)ans=(ans*base)%MOD;
        base=(base*base)%MOD;
        exp/=2;
    }
    return ans;
}
void dfs(int node){
    vis[node]=1;
    sz++;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs(it);
        }
    }
}
void solve(){
    int n,k;
    cin>>n>>k;
    adj.clear();
    for(int i=0;i<n-1;i++){
        int a,b,c;
        cin>>a>>b>>c;
        if(c==0){
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
    }
    vis.assign(n+1,0);
    int ans=0;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            sz=0;
            dfs(i);
            ans=(ans+power(sz,k))%MOD;
        }
    }
    ans=(power(n,k)-ans+MOD)%MOD;
    cout<<ans<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        solve();
    }
    return 0;
}



