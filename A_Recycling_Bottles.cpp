#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int ax,ay,bx,by,tx,ty;
    cin>>ax>>ay>>bx>>by>>tx>>ty;
    int n;
    cin>>n;
    vector<pair<int,int>>vec;
    vector<pair<double,int>>mp1,mp2;
    double ans=0;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        vec.push_back({x,y});
        double dt=hypot(tx-x,ty-y);
        double da=hypot(ax-x,ay-y);
        double db=hypot(bx-x,by-y);
        ans+=2*dt;
        mp1.push_back({da-dt,i});
        mp2.push_back({db-dt,i});
    }
    sort(mp1.begin(),mp1.end());
    sort(mp2.begin(),mp2.end());
    double mn=min(mp1[0].first,mp2[0].first);
    for(int i=0;i<min(2LL,n);i++){
        for(int j=0;j<min(2LL,n);j++){
            if(mp1[i].second!=mp2[j].second){
                mn=min(mn,mp1[i].first+mp2[j].first);
            }
        }
    }
    ans+=mn;
    cout<<fixed<<setprecision(12)<<ans<<endl;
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