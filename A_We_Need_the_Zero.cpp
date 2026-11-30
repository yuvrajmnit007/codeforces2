//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    int x=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        x^=arr[i];
    }
    if((n%2==0)&&(x!=0)){
        cout<<"-1"<<endl;
        return;
    }else{
        cout<<x<<endl;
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