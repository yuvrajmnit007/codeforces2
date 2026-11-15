#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=0;
        bool ok=1;
        if(s[0]=='B'){
            ans++;
            ok=0;
        }
        for(int i=1;i<n;i++){
            if(ok&&s[i]=='B'){
                ok=0;
            }else if(s[i]=='R'&&ok){
                ok=1;
                ans++;
            }else if(!ok&&s[i]=='B'){
                ok=0;
                ans++;
            }else{
                ok=1-ok;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}