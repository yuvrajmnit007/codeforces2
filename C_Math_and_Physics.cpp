#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int>vec(n);
        bool ok=0;
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            if(i>=1&&i<n-1&&vec[i]>1){
                ok=1;
            }
            sum+=vec[i];
        }
        if(ok){
            cout<<sum-1<<endl;
        }else{
            if(vec[0]+vec[n-1]-1==1)cout<<-1<<endl;
            else cout<<vec[0]+vec[n-1]-1<<endl;
        }
    }
    return 0;
}