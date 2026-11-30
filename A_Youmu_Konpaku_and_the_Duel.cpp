//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int x;
    cin>>x;
    int ans=1e18;
    for(int i=0;i<200;i++){
        int pos=i;
        int z=i+1;
        int temp=x;
        while(temp>0&&z>0){
            temp-=z;
            z--;
            pos++;
        }
        pos+=max(temp,0LL);
        ans=min(ans,pos);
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