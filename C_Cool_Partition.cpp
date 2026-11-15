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
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        set<int>st1,st2;
        int ans=0;
        for(int i=0;i<n;i++){
            st1.insert(vec[i]);
            st2.insert(vec[i]);
            if(st1.size()==st2.size()){
                ans++;
                st2.clear();
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}