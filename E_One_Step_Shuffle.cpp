//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    int prev0=abs(vec[1]-vec[0]);
    int prev1=prev0;
    int prevprev0=0,prevprev1=1e18;
    for(int i=2;i<n;i++){
        int c0=min(prev0+abs(vec[i]-vec[i-1]),prev1+abs(vec[i]-vec[i-2]));
        int c1=prevprev0+abs(vec[i]-vec[i-2]);
        if(i>=3){
            c1=min(c1,prevprev1+abs(vec[i]-vec[i-3]));
        }
        c1+=abs(vec[i]-vec[i-1]);
        prevprev0=prev0;
        prevprev1=prev1;
        prev0=c0;
        prev1=c1;
    }
    cout<<min(prev0,prev1)<<endl;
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