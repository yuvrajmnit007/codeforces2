//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
int sum(vector<int>&arr,int i,int k){
    int ans=0;
    for(int j=i;j<i+k;j++){
        ans+=arr[j];
    }
    return ans;
}
void solve(){
    int n,k,p;
    cin>>n>>k>>p;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    int ans=0;
    int i=0;
    while(i<n&&n-i>=k&&sum(arr,i,k)<p){
        ans+=p;
        i+=k;
    }
    while(i<n){
        ans+=arr[i];
        i++;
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