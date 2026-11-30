//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
bool f(int mid,int a,int x,int k){
    int cut=min(k+1,mid);
    int q=mid/cut;
    int r=mid%cut;
    return r*((1LL<<(q+1))-1)+(cut-r)*((1LL<<q)-1)<(a+mid*x);
}
void solve(){
    int a,x,k;
    cin>>a>>x>>k;
    int lo=0,hi=30*(k+1)+1,ans=0;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(f(mid,a,x,k)){
            ans=mid;
            lo=mid+1;
        }else{
            hi= mid-1;
        }
    }
    cout<<a+ans*x<<endl;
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