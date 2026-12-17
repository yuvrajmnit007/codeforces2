#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int total=0,temp=0;
    for(int i=0;i<n;i++){
        if(i==0){
            temp=1;
            continue;
        }
        bool h1=(s[i]=='L'||s[i]=='R');
        bool h2=(s[i-1]=='L'||s[i-1]=='R');
        if(h1!=h2){
            temp=1;
        }else{
            if(s[i]!=s[i-1]){
                total+=temp;
            }
            temp++;
        }
    }
    cout<<total<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
