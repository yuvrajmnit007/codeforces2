//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vector<int>pre(n+1,0);
    for(int i=0;i<n;i++){
        pre[i+1]=pre[i]+(s[i]=='o');
    }
    int ans=0;
    for(int w=0;w<=1;w++){
        for(int l=0;l<=1;l++){
            if(w+l>k)continue;
            int i=n-1;
            if(l==0){
                while(i>=0&&s[i]!='l')i--;
            }
            if(i<=0)continue;
            int j=i-1;
            if(w==0){
                while(j>=0&&s[j]!='w')j--;
            }
            if(j<=0)continue ;
            int cnt=min(j,pre[j]+k-w-l);
            if(cnt>=1){
                ans=max(ans,cnt+2);
            }
        }
    }
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}