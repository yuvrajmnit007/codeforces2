//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int i=0;
    int ans=0;
    while(i<=n){
        int j=i;
        while(j<=n&&s[j]==s[i]){
            j++;
        }
        if(j-i>1){
            ans++;
        }
        i=j;
    }
    cout<<ans<<endl;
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