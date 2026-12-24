//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    int x,h;
    cin>>x>>h;
    int temp=x+h;
    int mx=temp,temp1=temp;
    for(int i=1;i<n;i++){
        cin>>x>>h;
        temp1=x+h;
        if(temp1==mx+1)mx++;
    }
    int ans=-1;
    if(temp1-mx<=0){
        ans=max(0LL,temp1-temp);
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