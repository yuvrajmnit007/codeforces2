//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int a,b,n;
    cin>>a>>b>>n;
    for(int i=0;i<n;i++){
        int l,t,m;
        cin>>l>>t>>m;
        int first=a+(l-1)*b;
        if(first>t){
            cout<<-1<<endl;
            continue;
        }
        int low=l;
        int high=(t-a)/b+1;
        int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int last=a+(mid-1)*b;
            int cnt=mid-l+1;
            __int128 sum=(__int128)cnt*(first+last)/2;
            if(last<=t && sum<=(__int128)t*m){
                ans=mid;
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        cout<<ans<<endl;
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