//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    string ans=s;
    s+=s;
    for(int i=0;i<n;i++){
        for(int k=0;k<10;k++){
            string temp=s.substr(i,n);
            for(int j=0;j<n;j++){
                temp[j]=((temp[j]-'0')+k)%10+'0';
            }
            if(temp<ans){
                ans=temp;
            }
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