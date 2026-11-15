#include <bits/stdc++.h>
using namespace std;
#define int long long
bool dfs(int u,int p,vector<vector<int>>& edg,vector<int>&vis,vector<int>&dep){
    vis[u]=1;
    for(int v:edg[u]){
        if(v==p) continue;
        if(!vis[v]){
            dep[v]=dep[u]+1;
            if(dfs(v,u,edg,vis,dep)){
                return true;
            }
        }
        else{
            int len=abs(dep[u]-dep[v])+1;
            if(len%2==1){
                return true;
            }
        }
    }
    return false;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        bool ok=true;
        vector<vector<int>>edg(n+1);
        vector<int>d(n+1,0);
        for(int i=0;i<n;i++){
            int u,v;
            cin>>u>>v;
            if(v==u){
                ok=false;
            }
            d[u]++;
            d[v]++;
            int temp=0;
            for(int l:edg[u]){
                if(l==v){
                    temp=1;
                }
            }
            if(temp){
                continue;
            }
            edg[u].push_back(v);
            edg[v].push_back(u);
            
        }
        bool ok1=0;
        for(int i=1;i<=n;i++){
            if(d[i]>2){
                ok1=1;
                break;
            }
        }
        if(ok1){
            cout<<"NO"<<endl;
            continue;
        }
        vector<int>vis(n+1,0);
        vector<int>dep(n+1,0);
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                if(dfs(i,-1,edg,vis,dep)){
                    ok=false;
                    break;
                }
            }
        }
        if(ok){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}