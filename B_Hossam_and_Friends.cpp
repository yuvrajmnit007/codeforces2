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
        vector<int>vec(n+1,n+1);
        for(int i=0;i<m;i++){
            int x,y;
            cin>>x>>y;
            int sum=x+y;
            x=min(x,y);
            y=sum-x;
            vec[x]=min(vec[x],y);
        }
        int ans=0;
        int mx=n+1;
        for(int i=n;i>=1;i--){
            mx=min(mx,vec[i]);
            ans+=(mx-i);
        }
        cout<<ans<<endl;
    }
    return 0;
}