//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>vec1(n),vec2(n);
    vector<int>pre(n,0),suf(n,0);
    for(int i=0;i<n;i++){
        cin>>vec1[i];
    }
    k%=2;
    pre[0]=max(0LL,vec1[0]);
    suf[n-1]=max(0LL,vec1[n-1]);
    for(int i=1;i<n;i++){
        pre[i]+=pre[i-1];
        pre[i]+=vec1[i];
        if(pre[i]<0){
            pre[i]=0;
        }
    }
    for(int i=n-2;i>=0;i--){
        suf[i]+=suf[i+1];
        suf[i]+=vec1[i];
        if(suf[i]<0){
            suf[i]=0;
        }
    }
    for(int i=0;i<n;i++){
        cin>>vec2[i];
    }
    int ans=-1e18;
    for(int i=0;i<n;i++){
        int temp1=0,temp2=0;
        if(i>0)temp1=pre[i-1];
        if(i<n-1)temp2=suf[i+1];
        if(k){
            ans=max(ans,temp1+temp2+vec2[i]+vec1[i]);
        }else{
            ans=max(ans,temp1+vec1[i]+temp2);
        }
    }
    cout<<ans<<"\n";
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