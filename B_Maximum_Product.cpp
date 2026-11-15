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
        vector<int>vec(n);
        int pos=0;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            if(vec[i]>0)pos++;
        }
        sort(vec.begin(),vec.end());
        int ans=-1e18;
        for(int i=0;i<=5;i++){
            int temp=1;
            for(int j=0;j<=i-1;j++){
                temp*=vec[j];
            }
            for(int j=n-1;j>=n+i-5;j--){
                temp*=vec[j];
            }
            ans=max(ans,temp);
        }
        cout<<ans<<endl;
    }
    return 0;
}