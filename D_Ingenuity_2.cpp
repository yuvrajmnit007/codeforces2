//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int m;
    cin>>m;
    string st;
    cin>>st;
    int n=0,s=0,w=0,e=0;
    for(auto it:st){
        if(it=='N')n++;
        else if(it=='S')s++;
        else if(it=='E')e++;
        else w++;
    }
    if((abs(n-s))%2==1LL||(abs(w-e))%2==1LL||n<2||(n==2&&(st[0]!=st[1]))){
        cout<<"NO"<<endl;
        return ;
    }
    cout<<2<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}