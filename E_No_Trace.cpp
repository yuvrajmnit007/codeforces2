//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    map<int,int>mp[2];
    int sum=0;
    int sign=0;
    int ans=0;
    mp[0][0]=1;
    for(int i=0;i<n;i++){
        char c;
        cin>>c;
        if(c=='T'){
            int x;
            cin>>x;
            sum+=x;
        }else{
            sum=-sum;
            sign=1-sign;
        }
        ans+=mp[sign][sum];
        mp[sign][sum]++;
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}