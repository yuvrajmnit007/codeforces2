//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    map<char, int>mp;
    for(int i=0;i<n;i++){
        mp[s[i]]++;
    }
    set<char>st;
    for(int i=0;i<n;i++){
        st.insert(s[i]);
    }
    vector<int>factors;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            factors.push_back(i);
            if(i!=n/i)factors.push_back(n/i);
        }
    }
    int ans=1e18;
    string res;
    for(auto it:factors){
        int k=n/it;
        if(k>26)continue;
        vector<pair<int,int>>freq;
        for(int i=0;i<26;i++){
            freq.push_back({mp['a'+i],i});
        }
        sort(freq.rbegin(),freq.rend());
        vector<int>target(26,0);
        for(int i=0;i<k;i++){
            target[freq[i].second]=it;
        }
        vector<int>f(26,0);
        string temp=s;
        int changes=0;
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            if(f[c]<target[c]){
                f[c]++;
            }else{
                temp[i]='?';
                changes++;
            }
        }
        int j=0;
        for(int i=0;i<n;i++){
            if(temp[i]=='?'){
                while(f[j]==target[j])j++;
                temp[i]='a'+j;
                f[j]++;
            }
        }
        if(changes<ans){
            ans=changes;
            res=temp;
        }
    }
    cout<<ans<<endl;
    cout<<res<<endl;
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
