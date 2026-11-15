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
        map<int,int>mp;
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            mp[vec[i]]++;
            sum+=vec[i];
        }
        if(2*sum%n!=0){
            cout<<0<<endl;
        }else{
            int ans=0;
            int val=2*sum/n;
            for(auto it:mp){
                int val1=val-it.first;
                if(it.first!=val1)ans+=(it.second*mp[val1]);
                else ans+=(mp[val1]*(mp[val1]-1));
            }
            cout<<ans/2<<endl;
        }
    }
    return 0;
}