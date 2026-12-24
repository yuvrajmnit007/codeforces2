//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    priority_queue<pair<int,pair<int,int>>>q;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        q.push({b,{a,i+1}});
    }
    map<int,set<int>>mp;
    vector<int>vec;
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        int x;
        cin>>x;
        mp[x].insert(i+1);
        vec.push_back(x);
    }
    sort(vec.begin(),vec.end());
    vector<pair<int,int>>ans;
    int sum=0;
    while(!q.empty()){
        auto [a,p]=q.top();
        auto [b,c]=p;
        q.pop();
        auto it=lower_bound(vec.begin(),vec.end(),b);
        while(it!=vec.end()&&mp[*it].empty()){
            it++;
        }
        if(it!=vec.end()){
            sum+=a;
            ans.push_back({c,*mp[*it].begin()});
            mp[*it].erase(mp[*it].begin());
            if(mp[*it].empty())mp.erase(*it);
        }
    }
    cout<<ans.size()<<" "<<sum<<endl;
    for(auto it:ans){
        cout<<it.first<<" "<<it.second<<endl;
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}