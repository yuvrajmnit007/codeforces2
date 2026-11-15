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
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        if(arr[0]==0){
            cout<<n<<endl;
        }else{
            int ans=0;
            for(int i=0;i<n;i++){
                if(arr[i]<=n-i-1){
                    ans=max(ans,n-i);
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}