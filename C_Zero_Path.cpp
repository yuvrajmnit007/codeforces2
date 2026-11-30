//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>arr(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    if((m+n-1)%2==1){
        cout<<"NO"<<endl;
        return;
    }
    vector<vector<int>>mn(n,vector<int>(m,1e18));
    vector<vector<int>>mx(n,vector<int>(m,-1e18));
    mn[0][0]=arr[0][0];
    mx[0][0]=arr[0][0];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==0&&j==0){
                continue;
            }
            if(i==0){
                mn[i][j]=mn[i][j-1]+arr[i][j];
                mx[i][j]=mx[i][j-1]+arr[i][j];
            }
            else if(j==0){
                mn[i][j]=mn[i-1][j]+arr[i][j];
                mx[i][j]=mx[i-1][j]+arr[i][j];
            }
            else{
                mn[i][j]=min(mn[i-1][j],mn[i][j-1])+arr[i][j];
                mx[i][j]=max(mx[i-1][j],mx[i][j-1])+arr[i][j];
            }
        }
    }
    if(mn[n-1][m-1]<=0&&mx[n-1][m-1]>=0){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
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