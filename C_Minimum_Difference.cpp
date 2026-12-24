//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,s;
    cin>>n>>s;
    if(n*(n+1)>2*s){
        cout<<-1<<endl;
        return;
    }
    int temp=(s-(n*(n+1)/2))%n;
    int k=(s-(n*(n+1)/2))/n;
    for(int i=1;i<=n;i++){
        if(temp>0 && i==n-temp+1){
            cout<<n+k+1<<" ";
        }else{
            cout<<i+k<<" ";
        }
    }
    cout<<endl;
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