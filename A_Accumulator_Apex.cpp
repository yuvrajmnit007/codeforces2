//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    int ans=n;
    priority_queue<pair<int,int>>pq;
    vector<vector<int>>vec(k);
    for(int i=0;i<k;i++){
        int r;
        cin>>r;
        vec[i].resize(r);
        for(int j=0;j<r;j++){
            cin>>vec[i][j];
        }
    }
    for(int i=0;i<k;i++){
        int sum=0,mn=vec[i][0];
        for(int j=0;j<vec[i].size();j++){
            sum+=vec[i][j];
            mn=min(mn,sum);
            if(sum>0){
                pq.push({mn,sum});
                sum=0;
            }
        }
    }
    while(!pq.empty()&&ans+pq.top().first>=0){
        ans+=pq.top().second;
        pq.pop();
    }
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