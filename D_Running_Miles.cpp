//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n),vec1(n),vec2(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        vec1[i]=arr[i]+i;
        vec2[i]=arr[i]-i;
    }
    for(int i=1;i<n;i++){
        vec1[i]=max(vec1[i],vec1[i-1]);
    }
    for(int i=n-2;i>=0;i--){
        vec2[i]=max(vec2[i],vec2[i+1]);
    }
    int ans=-1e18;
    for(int i=1;i<n-1;i++){
        ans=max(ans,arr[i]+vec1[i-1]+vec2[i+1]);
    }
    cout<<ans<<"\n";
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}