//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
int MOD=1e9+7;
void solve(){
    int n,m;
    cin>>n>>m;
    vector<string>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    int ans=1;
    for(int i=0;i<m;i++){
        set<char>st;
        for(int j=0;j<n;j++){
            st.insert(vec[j][i]);
        }
        ans=(ans*st.size())%MOD;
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