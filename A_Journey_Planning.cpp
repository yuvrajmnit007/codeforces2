#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>vec(n);
    map<int,vector<int>>mp;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        mp[vec[i]-(i+1)].push_back(i);
    }
    int ans=-1e18;
    for(auto it:mp){
        int temp=0;
        for(auto k:it.second){
            temp+=vec[k];
        }
        ans=max(ans,temp);
    }
    cout<<ans<<endl;
    return 0;
}