//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void f(int n){
    if(n==4){
        cout<<"1 * 2 = 2"<<endl;
        cout<<"2 * 3 = 6"<<endl;
        cout<<"6 * 4 = 24"<<endl;
        return;
    }else if(n==5){
        cout<<"3 * 5 = 15"<<endl;
        cout<<"2 * 4 = 8"<<endl;
        cout<<"15 + 8 = 23"<<endl;
        cout<<"23 + 1 = 24"<<endl;
        return;
    }else{
        cout<<n<<" - "<<n-1<<" = 1"<<endl;
        cout<<"1 * 1 = 1"<<endl;
        f(n-2);
    }
}
void solve(){
    int n;
    cin>>n;
    if(n<=3){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
    f(n);
    return;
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