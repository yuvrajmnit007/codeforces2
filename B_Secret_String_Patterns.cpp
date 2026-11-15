#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
        cin>>n;
        int l=1,r=n;
        cout<<"? "<<l<<" "<<r<<endl;
        int k;
        cin>>k;
        if(k==0||k==n){
            cout<<"! NO"<<endl;
            return;
        }
        cout<<"? "<<l<<" "<<k<<endl;
        int p;
        cin>>p;
        if(p!=k){
            cout<<"! YES"<<endl;
        }else{
            cout<<"! NO"<<endl;
        }
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}