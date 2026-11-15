#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin>>s;
        int sum=0;
        int two=0,three=0;
        for(auto it:s){
            if(it=='2')two++;
            if(it=='3')three++;
            sum+=(it-'0');
            sum%=9;
        }
        bool ok=0;
        for(int i=0;i<=two;i++){
            for(int j=0;j<=three;j++){
                if((sum+2*i+6*j)%9==0){
                    ok=1;
                    break;
                }
            }
            if(ok)break;
        }
        if(ok){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}