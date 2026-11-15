#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,q;
        cin>>n>>q;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>st;
        int i=0;
        while(i+1<n){
            int j=i+1;
            while(j<n&&arr[j]>arr[j-1]){
                j++;
            }
            if(j!=n){
                st.push_back(arr[j-1]);
            }
            while(j<n&&arr[j]<arr[j-1]){
                j++;
            }
            if(j!=n){
                st.push_back(arr[j-1]);
            }
            i=j;
        }
        if(st.empty()||st[(int)st.size()-1]<arr[n-1]){
            st.push_back(arr[n-1]);
        }
        int ans=0;
        bool ok=1;
        for(auto it:st){
            if(ok)ans+=it;
            else ans-=it;
            ok=1-ok;
        }
        cout<<ans<<endl;
    }
    return 0;
}