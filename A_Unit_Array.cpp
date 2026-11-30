//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    int neg=0,pos=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]<0)neg++;
        else pos++;
    }
    int sum=n-2*neg;
    int ans=0;
    while(sum<0){
        sum+=2;
        neg--;
        ans++;
    }
    if(neg%2!=0)ans++;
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