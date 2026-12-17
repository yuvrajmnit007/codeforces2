//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>arr(n,vector<int>(m));
    int total=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
            total+=arr[i][j];
        }
    }
    vector<int>cnt(n,0);
    for(int i=0;i<n;i++){
        int cnt1=0;
        for(int j=0;j<m;j++){
            if(arr[i][j]==1)cnt1++;
        }
        cnt[i]=cnt1;
    }
    int sum=0;
    int i=0;
    string ans="";
    while(i<n&&cnt[i]+sum<=total/2){
        ans+='D';
        sum+=cnt[i];
        i++;
    }
    if(i==n){
        cout<<(total/2)*((total+1)/2)<<endl;
        for(int j=0;j<m;j++)ans+='R';
        cout<<ans<<endl;
        return;
    }
    int j=m-1;
    while(j>=0&&sum+arr[i][j]<=total/2){
        sum+=arr[i][j];
        j--;
    }
    int temp=j;
    while(j>=0){
        ans+='R';
        j--;
    }
    ans+='D';
    i++;
    while(temp<m-1){
        ans+='R';
        temp++;
    }
    while(i<n)ans+='D',i++;
    cout<<(total/2)*((total+1)/2)<<endl;
    cout<<ans<<endl;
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