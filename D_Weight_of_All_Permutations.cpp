//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
int mod=998244353;
void solve(){
    int n;
    cin>>n;
    map<int,int>mp;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mp[arr[i]]++;
    }
    int temp=0;
    for(auto it:mp){
        int freq=it.second;
        temp=(temp+freq*(freq-1))%mod;
    }
    int fact=1;
    for(int i=1;i<=n-1;i++){
        fact=(fact*i)%mod;
    }
    int ans=((n*n)%mod-temp+mod)%mod;
    ans=(ans*fact)%mod;
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}