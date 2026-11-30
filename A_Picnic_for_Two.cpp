//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int l,a,b;
    cin>>l>>a>>b;
    vector<int>vec(l,0),vec1(l,0);
    int i=0;
    while(vec[i]==0){
        vec[i]=1;
        i=(i+a)%(l);
    }
    i=0;
    while(vec1[i]==0){
        vec1[i]=1;
        i=(i+b)%l;
    }
    int ans=0;
    for(int i=0;i<l;i++){
        if(vec[i]&&vec1[i]){
            ans++;
        }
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