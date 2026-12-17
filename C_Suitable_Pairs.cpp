//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n);
    map<int,int>mp1,mp2;
    int l=0,ans=0;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        if(mp1.count(vec[i])){
            if(mp1[vec[i]]>=l-1)ans++;
            if(mp2.count(vec[i])&&mp2[vec[i]]>=l-1)ans++;
            l=max(l,mp1[vec[i]]+1);
            mp2[vec[i]]=mp1[vec[i]];
        }
        mp1[vec[i]]=i;
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
