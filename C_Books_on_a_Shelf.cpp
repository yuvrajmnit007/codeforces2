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
        set<int>st;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            mp[vec[i]]++;
            st.insert(vec[i]);
        }
        vector<int>ans;
        for(auto it:st){
            ans.push_back(it);
            mp[it]--;
        }
        vector<int>rev;
        for(auto it:st){
            if(mp[it]>0){
                rev.push_back(it);
                mp[it]--;
            }
        }
        cout<<ans.size()+rev.size()<<endl;
        for(auto it:ans){
            cout<<it<<" ";
        }
        for(auto &it:mp){
            while(it.second>0){
                cout<<it.first<<" ";
                it.second--;
            }
        }
        for(int i=rev.size()-1;i>=0;i--){
            cout<<rev[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}