//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,x;
    cin>>n>>x;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    string ans="-";
    for(int i=1;i<n;i++){
        if(vec[i-1]>vec[i]){
            int p=vec[i]+x;
            int q=vec[i]*x;
            if(p<=q&&p>=vec[i-1]){
                vec[i]=p;
                ans+="+";
            }else if(q<=p&&q>=vec[i-1]){
                vec[i]=q;
                ans+="*";
            }else if(p>=vec[i-1]){
                vec[i]=p;
                ans+="+";
            }else if(q>=vec[i-1]){
                vec[i]=q;
                ans+="*";
            }else{
                cout<<-1<<endl;
                return;
            }
        }else{
            ans+="-";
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