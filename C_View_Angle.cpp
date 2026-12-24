//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    double pi=acos(-1);
    vector<double>vec;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        double angle=atan2(y,x)*180.0/pi;
        if(angle<0){
            angle+=360.0;
        }
        vec.push_back(angle);
    }
    double mx=0;
    sort(vec.begin(),vec.end());
    for(int i=1;i<n;i++){
        mx=max(mx,vec[i]-vec[i-1]);
    }
    mx=max(mx,360-vec[n-1]+vec[0]);
    cout<<fixed<<setprecision(10)<<360-mx<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        solve();
    }
    return 0;
}