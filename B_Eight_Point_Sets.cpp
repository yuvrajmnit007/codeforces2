//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    vector<pair<int,int>>vec(8);
    for(int i=0;i<8;i++){
        cin>>vec[i].first>>vec[i].second;
    }
    sort(vec.begin(),vec.end());
    pair<int,int>p1=vec[0],p2=vec[1],p3=vec[2],p4=vec[3],p5=vec[4],p6=vec[5],p7=vec[6],p8=vec[7];
    if(p1.first==p2.first&&p2.first==p3.first
        &&p4.first==p5.first&&p6.first==p7.first&&p7.first==p8.first&&p1.second==p6.second&&p2.second==p7.second
        &&p3.second==p8.second&&p5.second==p8.second&&p4.second==p1.second&&p1.first<p4.first
        &&p4.first<p6.first&&p1.second<p2.second&&p2.second<p3.second){
            cout<<"respectable"<<endl;
        }else{
            cout<<"ugly"<<endl;
        }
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