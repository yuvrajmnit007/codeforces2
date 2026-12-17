//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
bool f(int x,int i,int n){
    __int128 sum=1,curr=1;
    for(int j=1;j<i;j++){
        curr*=x;
        sum+=curr;
        if(sum>n)return false;
    }
    return sum<=n;
}
bool check(int x,int i,int n){
    __int128 sum=1,curr=1;
    for(int j=1;j<i;j++){
        curr*=x;
        sum+=curr;
        if(sum>n)return false;
    }
    return sum==n;
}
void solve() {
    int n;
    cin >> n;
    for(int i=3;i<=60;i++){
        int l=1,r=1e18;
        while(l<r){
            int mid=(l+r)/2;
            if(f(mid,i,n)){
                l=mid+1;
            }else{
                r=mid;
            }
        }
        if(l>2&&check(l-1,i,n)){
            cout<<"YES"<<endl;
            return;
        }
    }
    cout<<"NO"<<endl;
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