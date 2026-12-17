//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int mn=1e18;
    for(int i=1;i<n;i++){
        mn=min(mn,(arr[i]-arr[i-1]));
    }
    if(mn<0){
        cout<<0<<endl;
        return;
    }else{
        cout<<(mn)/2+1<<endl;
    }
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