//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>arr(n);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mp[arr[i]]=i;
    }
    vector<pair<int,int>>vec(n);
    for(int i=0;i<n;i++){
        int l,r;
        cin>>l>>r;
        vec[i]={l,r};
    }
    vector<int>arr1=arr;
    sort(arr1.begin(),arr1.end());
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        ans[mp[arr1[i]]]=(i+1)%2;
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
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