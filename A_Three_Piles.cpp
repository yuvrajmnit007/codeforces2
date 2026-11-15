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
        int p=min({a,b,c});
        int q=max({a,b,c});
        if(a==b&&a==c){
            cout<<"NO"<<endl;
            continue;
        }
        int r=a+b+c;
        if(r%3!=0){
            cout<<"NO"<<endl;
        }else{
            int j=r/3;
            if(j-p==1&&q-j==1){
                cout<<"YES"<<endl;
            }else{
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}