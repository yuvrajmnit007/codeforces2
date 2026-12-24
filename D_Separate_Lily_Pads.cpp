//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        mp[x]++;
    }
    int ans=0;
    while(!mp.empty()){
        auto [x,cnt]=*mp.begin();
        mp.erase(mp.begin());
        if(cnt==1)continue;
        ans+=cnt-1;
        int p=x&(-x);
        mp[x+p]+=cnt-1;
    }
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
}