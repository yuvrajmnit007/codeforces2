//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    if(n>m){
        cout<<0<<endl;
        return;
    }
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=1;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            ans*=abs(arr[i]-arr[j]);
            ans%=m;
        }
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