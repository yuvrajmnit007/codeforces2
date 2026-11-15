#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=0;
        while(1){
            char mx='a';
            for(int i=0;i<n/2;i++){
                if(s[i]!=s[n-1-i]){
                    mx=max({mx,s[i],s[n-1-i]});
                }
            }
            if(mx=='a')break;
            for(char &c:s){
                if(c==mx)c--;
            }
            ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}