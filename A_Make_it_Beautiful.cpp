//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
int f(vector<int>&arr,int x){
    int cnt=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==x)cnt++;
    }
    return cnt;
}
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.rbegin(),arr.rend());
    int cnt=f(arr,arr[0]);
    if(cnt==n){
        cout<<"NO"<<endl;
        return;
    }else{
        cout<<"YES"<<endl;
        cout<<arr[0]<<" ";
        for(int i=n-1;i>=1;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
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