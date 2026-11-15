#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,m;
        cin>>n>>m;
        if(n==1){
            cout<<0<<endl;
            continue;
        }else{
            cout<<(n+1)/2<<endl;
            for(int i=0;i<(n+1)/2;i++){
                cout<<i+1<<" "<<i+(n+1)/2<<endl;
            }
        }
    }
    return 0;
}