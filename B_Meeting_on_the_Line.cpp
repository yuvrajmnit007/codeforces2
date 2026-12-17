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
    double l=0,r=1e9;
    for(int i=0;i<100;i++){
        double mid1=l+(r-l)/3;
        double mid2=r-(r-l)/3;
        double sum1=0,sum2=0;
        for(int j=0;j<n;j++){
            sum1=max(sum1,abs(vec1[j]-mid1)+vec2[j]);
            sum2=max(sum2,abs(vec1[j]-mid2)+vec2[j]);
        }
        if(sum1<sum2){
            r=mid2;
        }else{
            l=mid1;
        }
    }
    cout<<fixed<<setprecision(10)<<l<<"\n";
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