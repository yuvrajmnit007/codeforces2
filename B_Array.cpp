//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    map<int,int>mp;
    int l=0;
    for(int r=0;r<n;r++){
        mp[vec[r]]++;
        if(mp.size()==k){
            while(mp[vec[l]]>1){
                mp[vec[l]]--;
                l++;
            }
            cout<<l+1<<" "<<r+1<<endl;
            return;
        }
    }
    cout<<-1<<" "<<-1<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}