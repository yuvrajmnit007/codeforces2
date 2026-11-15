#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;
    vector<int>vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    vector<int>temp=vec;
    sort(vec.begin(),vec.end());
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        ans[i]=lower_bound(vec.begin(),vec.end(),temp[i])-vec.begin();
    }
    while(k--){
        int a,b;
        cin>>a>>b;
        a--,b--;
        if(temp[a]<temp[b]){
            ans[b]--;
        }else if(temp[a]>temp[b]){
            ans[a]--;
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}