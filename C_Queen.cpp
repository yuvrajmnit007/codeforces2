//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<int,vector<int>> adj;
void solve(){
    int n;
    cin >> n;
    adj.clear();
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        arr[i]=b;
        if(a!=-1)adj[a-1].push_back(i);
    }
    vector<int>ans;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            bool ok=true;
            for(auto it:adj[i]){
                if(arr[it]==0){
                    ok=false;
                    break;
                }
            }
            if(ok){
                ans.push_back(i+1);
            }
        }
    }
    if(ans.size()==0){
        cout<<-1<<endl;
        return;
    }
    for(auto it : ans) cout<<it<<" ";
    cout<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
