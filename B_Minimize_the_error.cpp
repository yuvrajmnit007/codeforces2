//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k1,k2;
    cin>>n>>k1>>k2;
    vector<int>arr1(n),arr2(n);
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    for(int i=0;i<n;i++){
        cin>>arr2[i];
    }
    int sum=k1+k2;
    vector<int>vec;
    for(int i=0;i<n;i++){
        vec.push_back(abs(arr1[i]-arr2[i]));
    }
    while(sum--){
        sort(vec.begin(),vec.end());
        vec[n-1]--;
        if(vec[n-1]<0){
            vec[n-1]*=-1;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=vec[i]*vec[i];
    }
    cout<<ans<<endl;

}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        solve();
    }
    return 0;
}