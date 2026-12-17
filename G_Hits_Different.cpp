//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
vector<int>dp;
void solve(){
    int n;
    cin>>n;
    cout<<dp[n]<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    dp.resize(1000001,0);
    dp[1]=1;
    int n=2;
    int p=1;
    int t=0;
    int pt=0;
    dp[1]=1;
    for(int i=2;i<=1e6;i++){
        if(p==n+1){
            pt=t;
            t+=n-1;
            p=1;
            n++;
        }
        int left=(p-1>0)?dp[t+p-1]:0;
        int right=(p<n)?dp[t+p]:0;
        dp[i]=i*i+left+right;
        if(p!=1 && p!=n){
            dp[i]-=dp[pt+p-1];
        }
        p++;
    }
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}