//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n+1);
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    vector<int>factors;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            factors.push_back(i);
            if(i!=n/i)factors.push_back(n/i);
        }
    }
    int ans=0;
    for(auto it:factors){
        int gcd=0;
       for(int i=1;i<=it;i++){
            for(int j=i+it;j<=n;j+=it){
                gcd=__gcd(gcd,abs(arr[j]-arr[i]));
            }
        }
        if(gcd!=1)ans++;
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