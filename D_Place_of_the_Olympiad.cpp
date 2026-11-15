#include <bits/stdc++.h>
using namespace std;
#define int long long
bool f(int mid,int m,int n,int k){
    int cnt=(m/(mid+1))*mid+(m%(mid+1));
    return cnt*n>=k;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,m,k;
        cin>>n>>m>>k;
        int l=0,h=m;
        int ans=0;
        while(l<=h){
            int mid=(l+h)/2;
            if(f(mid,m,n,k)){
                ans=mid;
                h=mid-1;
            }else{
                l=mid+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}