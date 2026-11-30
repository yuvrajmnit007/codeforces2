//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(d<b){
        cout<<-1<<endl;
        return;
    }else if(d==b){
        if(c-a>0){
            cout<<-1<<endl;
            return;
        }else{
            cout<<abs(c-a)<<endl;
            return;
        }
    }else{
        int ans=d-b;
        if(c-a>ans){
            cout<<-1<<endl;
            return;
        }else{
            int temp;
            temp=ans+a;
            if(temp>=c){
                ans+=abs(c-temp);
            }
            cout<<ans<<endl;
        }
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