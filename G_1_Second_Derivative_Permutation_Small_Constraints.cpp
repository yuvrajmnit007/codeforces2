#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>a(n),b(n-2);
    for(auto &it:a) cin>>it;
    for(auto &it:b) cin>>it;
    vector<int>d(n-1,0),c(n,0);
    for(int i=1;i<n-1;i++){
        d[i]=d[i-1]+b[i-1];
    }
    for(int i=1;i<n;i++){
        c[i]=c[i-1]+d[i-1];
    }
    int sum=accumulate(c.begin(),c.end(),0LL);
    int total=n*(n+1)/2;
    for(int x=-(n-1);x<=n-1;x++){
        if(x==0) continue;
        int num=total-x*n*(n-1)/2-sum;
        if(num%n!=0) continue;
        int q=num/n;
        if(q<1 || q>n) continue;
        vector<int>ans(n);
        vector<bool>vis(n+1,false);
        bool flag=true;
        for(int i=0;i<n;i++){
            int val=q+i*x+c[i];
            if(val<1 || val>n || vis[val]){
                flag=false;
                break;
            }
            ans[i]=val;
            vis[val]=true;
        }
        if(flag){
            for(auto it:ans) cout<<it<<" ";
            cout<<"\n";
            return;
        }
    }
    cout<<-1<<"\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--) solve();
}