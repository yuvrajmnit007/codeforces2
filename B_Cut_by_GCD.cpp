//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<-1<<endl;
        return;
    }else{
        int ans=1e18;
        for(int i=2;i*i<=max(a,b);i++){
            int x=0,y=0;
            while(a%i==0){
                x++;
                a/=i;
            }
            while(b%i==0){
                y++;
                b/=i;
            }
            if(x!=y){
                int val=1;
                for(int j=0;j<=min(x,y);j++)val*=i;
                ans=min(ans,val);
            }
        }
        if(a!=b){
            if(a>1)ans=min(ans,a);
            if(b>1)ans=min(ans,b);
        }
        cout<<ans<<endl;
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