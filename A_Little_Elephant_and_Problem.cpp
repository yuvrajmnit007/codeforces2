//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    vector<int>temp=vec;
    sort(temp.begin(),temp.end());
    int count=0;
    for(int i=0;i<n;i++){
        if(vec[i]!=temp[i])count++;
    }
    if(count==2||count==0){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        solve();
    }
    return 0;
}