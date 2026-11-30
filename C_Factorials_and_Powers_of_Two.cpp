//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>fact(16,1);
    for(int i=1;i<=15;i++){
        fact[i]=fact[i-1]*i;
    }
    vector<int>v;
    for(int i=3;i<=15;i++){
        v.push_back(fact[i]);
    }
    int ans=1e18;
    for(int i=0;i<(1LL<<13);i++){
        int sum=0;
        int c=0;
        for(int j=0;j<13;j++){
            if(i&(1<<j)){
                sum+=v[j];
                c++;
            }
        }
        if(sum>n){
            continue;
        }
        c+=(__builtin_popcountll(n-sum));
        ans=min(ans,c);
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