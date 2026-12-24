#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    if(a>=l&&a<=r){
        a=r+1;
        cout<<a+d*(k-1)<<endl;
        return;
    }
    if(a>r){
        cout<<a+d*(k-1)<<endl;
        return;
    }
    int val1=(l-a+d-1)/d;
    if(val1>=k||a+val1*d>r){
        cout<<a+d*(k-1)<<endl;
        return;
    }
    cout<<r+1+(k-val1-1)*d<<endl;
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