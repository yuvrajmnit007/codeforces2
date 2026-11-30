//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k,z;
    cin>>n>>k>>z;
    vector<int>arr(n);
    vector<int>pre(n+1,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        pre[i+1]=pre[i]+arr[i];
    }
    int ans=0;
    for(int i=k;i>=0;i--){
        int sum=pre[i+1];
        int back=(k-i)/2;
        int temp=0;
        if((k-i)%2==1){
            temp++;
        }
        if(back+temp>z)break;
        int mx=0;
        for(int j=0;j<=i;j++){
            if(j>0){
                mx=max(mx,arr[j]+arr[j-1]);
            }
        }
        if((k-i)%2==1){
            if(i-1>=0) sum+=arr[i-1];
        }
        ans=max(ans,sum+mx*back);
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