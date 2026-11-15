#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    while (t--) {
        int n,a,b;
        cin>>n>>a>>b;
        int x = 0;
        while((n-x*a)>=0){
            if((n-x*a)%b==0){
                cout<<"YES"<<endl;
                cout<<x<<" "<<(n-x*a)/b<<endl;
                return 0;
            }
            x++;
        }
        cout<<"NO"<<endl;
    }
    return 0;
}