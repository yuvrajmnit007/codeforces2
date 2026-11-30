//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec1(n),vec2(n);
    for(int i=0;i<n;i++){
        cin>>vec1[i];
    }
    for(int i=0;i<n;i++){
        cin>>vec2[i];
    }
    int sun=0,aub=0;
    for(int i=n-1;i>=0;i--){
        int sun1=max((vec1[i]-vec2[i])+sun,aub);
        int aub1=min((vec2[i]-vec1[i])+aub,sun);
        sun=sun1;
        aub=aub1;
    }
    if(sun>0){
        cout<<"Sunny"<<endl;
    }else if(sun<0){
        cout<<"Aubrey"<<endl;
    }else{
        cout<<"Draw"<<endl;
    }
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