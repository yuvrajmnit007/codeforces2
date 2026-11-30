//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    string ans="";
    for(int i=1;i<=n;i++){
        string temp=s.substr(0,i);
        while(temp.size()<k){
            temp+=temp;
        }
        if(ans==""){
            ans=temp.substr(0,k);
        }else{
            ans=min(ans,temp.substr(0,k));
        }
    }
    cout<<ans<<endl;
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