//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n);
    int mx=0;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        mx=max(mx,vec[i]);
    }
    if(vec[0]==mx||vec[n-1]==mx){
        cout<<mx-1<<endl;
    }else{
        cout<<mx-2<<endl;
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