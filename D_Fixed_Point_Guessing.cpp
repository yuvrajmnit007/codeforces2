//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        vector<int>vec;
        cout<<"? "<<l<<" "<<mid<<endl;
        int cnt=0;
        for(int i=l;i<=mid;i++){
            int x;
            cin>>x;
            vec.push_back(x);
            if(x>=l&&x<=mid){
                cnt++;
            }
        }
        cout<<endl;
        cout.flush();
        if(cnt%2==1){
            r=mid;
        }else{
            l=mid+1;
        }
    }
    cout<<"! "<<l<<endl;
    cout.flush();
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