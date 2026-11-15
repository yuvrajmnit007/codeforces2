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
        vector<int>arr(n);
        arr[0]=1;
        for(int i=1;i<n;i++){
            arr[i]=n-i+1;
        }
        for(auto it:arr){
            cout<<it<<" ";
        }
        cout<<endl;
    }
    return 0;
}