//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>arr(n);
    int ans=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
        if(abs(arr[i]-arr[i-1])>1){
            cout<<-1<<endl;
            return;
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            ans++;
        }else if((i==0||arr[i-1]>=arr[i])&&(i==n-1||arr[i+1]>=arr[i])){
            ans++;
        }
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}