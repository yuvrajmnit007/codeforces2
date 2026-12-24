//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    vector<int>suf(n+1);
    suf[n]=1e18;
    for(int i=n-1;i>=0;i--){
        suf[i]=min(suf[i+1],vec[i]);
    }
    for(int i=0;i<n;i++){
        cout<<lower_bound(suf.begin()+i+1,suf.end(),vec[i])-suf.begin()-i-2<<" ";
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