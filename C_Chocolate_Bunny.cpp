//cpp.json
#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n;
    cin>>n;
    vector<int>vec(n+1);
    int mx=1;
    for(int i=2;i<=n;i++){
        int k1,k2;
        cout<<"? "<<mx<<" "<<i<<endl;
        cout.flush();
        cin>>k1;
        if(k1==-1)return;
        cout<<"? "<<i<<" "<<mx<<endl;
        cout.flush();
        cin>>k2;
        if(k2==-1)return;
        if(k1>k2){
            vec[mx]=k1;
            mx=i;
        }else{
            vec[i]=k2;
        }
    }
    vec[mx]=n;
    cout<<"! ";
    for(int i=1;i<=n;i++){
        cout<<vec[i]<<" ";
    }
    cout<<endl;
    cout.flush();
}
signed main() {
    solve();
    return 0;
}