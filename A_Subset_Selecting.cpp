#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin>>n>>k;
        vector<int>arr(n);
        map<int,int>mp;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            mp[arr[i]]++;
        }
        int ans=0;
        int extra=0;
        for(int i=0;i<=n;i++){
            if(extra+mp[i]<k){
                ans=i;
                break;
            }else if(mp[i]>0){
                extra=(extra+mp[i]-k);
            }else{
                ans=i;
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}