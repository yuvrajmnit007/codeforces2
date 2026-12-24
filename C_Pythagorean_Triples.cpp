//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    if(n<=2){
        cout<<-1<<endl;
        return;
    }
    if(n%2==0){ 
        cout<<(n*n)/4-1<<" "<<(n*n)/4+1<<endl;
    }else{
        cout<<(n*n+1)/2<<" "<<(n*n-1)/2<<endl;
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