//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    if(n==1){
        cout<<1<<endl;
    }else if(n%4==0){
        cout<<1<<endl;
    }else if(n%4==3){
        cout<<0<<endl;
    }else{
        cout<<2<<endl;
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