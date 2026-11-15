#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int a,b,c;
        cin>>a>>b>>c;
        int mx=max({a,b,c});
        char ch;
        if(mx==a){
            ch='P';
        }else if(mx==b){
            ch='R';
        }else{
            ch='S';
        }
        for(int i=0;i<a+b+c;i++){
            cout<<ch;
        }
        cout<<endl;
    }
    return 0;
}