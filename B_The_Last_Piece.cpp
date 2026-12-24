//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    string s;
    cin>>s;
    int n=s.size();
    if(s[n-1]=='L'){
        cout<<-1<<endl;
        return ;
    }
    int ans=1;
    for(int i=n-1;i>=0;i--){
        if(s[i]=='S'){
            ans=(ans*2+1);
        }else{
            ans++;
        }
    }
    cout<<ans<<endl;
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