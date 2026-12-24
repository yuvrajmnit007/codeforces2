//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<unsigned __int128>vec;
    for(int i=0;i<n;i++){
        unsigned __int128 mask=0;
        for(int j=0;j<m;j++){
            char c;
            cin>>c;
            if(c=='#'){
                mask|=((unsigned __int128)1<<j);
            }
        }
        vec.push_back(mask);
    }
    sort(vec.begin(),vec.end());
    for(int i=1;i<n;i++){
        if((vec[i]|vec[i-1])!=vec[i]){
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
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