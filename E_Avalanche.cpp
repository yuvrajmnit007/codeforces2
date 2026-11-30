//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
   int n,k;
    cin>>n>>k;
    int arr[n];
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(i%(k+1)==0) sum+=arr[i];
    }
    if(sum%2)cout<<"Alice"<<endl;
    else cout<<"Bob"<<endl;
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