#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        reverse(vec.begin(),vec.end());
        vector<int>vec1=vec;
        for(int i=0;i<n;i++){
            vec1.push_back(vec[i]);
        }
        vector<int>vec2(2*n,0),vec3(2*n,0);
        for(int i=0;i<2*n-1;i++){
            vec2[i+1]=(vec1[i]>=vec1[i+1])?vec2[i]+1:0;
            vec3[i+1]=(vec1[i]<=vec1[i+1])?vec3[i]+1:0;
        }
        int ans=1e9;
        for(int i=n-1;i<2*n;i++){
            if(vec2[i]==n-1){
                ans=min({ans,i-n+1,2*n-i+1});
            }
            if(vec3[i]==n-1){
                ans=min({ans,2*n-i,i-n+2});
            }
        }
        if(ans==1e9)ans=-1;
        cout<<ans<<endl;
    }
    return 0;
}