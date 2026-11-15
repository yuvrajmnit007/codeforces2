#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,m;
        cin>>n>>m;
        vector<int>vec1(n+2,0);
        vector<int>vec2(n+2,1e18);
        for(int i=0;i<m;i++){
            int x,y;
            cin>>x>>y;
            vec2[y]=min(vec2[y],x);
            vec1[x]++;
            vec1[y+1]--;
        }
        for(int i=1;i<=n;i++){
            vec1[i]+=vec1[i-1];
        }
        for(int i=n;i>=1;i--){
            vec2[i]=min(vec2[i],vec2[i+1]);
        }
        vector<int>dp(n+2,0);
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1];
            int prev=min(i,vec2[i])-1;
            int prevval=(prev>=1?dp[prev]:0);
            dp[i]=max(dp[i],vec1[i]+prevval);
        }
        cout<<dp[n]<<endl;
    }
    return 0;
}