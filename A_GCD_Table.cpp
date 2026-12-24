//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    multiset<int>st;
    for(int i=0;i<n*n;i++){
        int x;
        cin>>x;
        st.insert(x);   
    }
    vector<int>ans;
    while(!st.empty()){
        int x=*st.rbegin();
        st.erase(st.find(x));
        for(int i=0;i<ans.size();i++){
            int val=__gcd(ans[i],x);
            st.erase(st.find(val));
            st.erase(st.find(val));
        }
        ans.push_back(x);
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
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