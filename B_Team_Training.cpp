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
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        sort(vec.rbegin(),vec.rend());
        int ans=0;
        int i=0;
        while(i<n){
            // if(vec[i]>=k){
            //     ans+=(n-i);
            //     break;
            // }
            int j=i+1;
            int pdt=vec[i];
            while(j<n&&pdt*(j-i)<k){
                pdt=min(pdt,vec[j]);
                j++;
            }
            if(pdt*(j-i)>=k)ans++;
            i=j;
        }
        cout<<ans<<endl;
    }
    return 0;
}