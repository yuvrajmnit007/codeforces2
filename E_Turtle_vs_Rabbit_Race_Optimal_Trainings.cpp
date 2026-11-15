#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++)cin>>arr[i];
        int q;
        int prefix[n+1];
        prefix[0]=0;
        for(int i=0;i<n;i++){
            prefix[i+1]=prefix[i]+arr[i];
        }
        cin>>q;
        while(q--){
            int l,u;
            cin>>l>>u;
            l--;
            int p=prefix[l];
            int it=lower_bound(prefix+l,prefix+n+1,p+u)-prefix;
            int best = l;
            int mx = -1e18;
            for(int r = max(l,it-2);r<=min(n-1,it-1);r++){
                int s=prefix[r+1]-p;
                int sc= u*s-s*(s-1)/2;
                if(sc>mx) { mx=sc;best=r;}
            }
            cout<<best+1<<" ";
        }
        cout<<endl;
    }
    return 0;
}